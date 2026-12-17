"""Materialize the pinned native compile-time inputs from a user-authorized VISE Git checkout."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import stat
import subprocess
import tempfile


def find_reparse(path):
    value = path.lstat()
    return path.is_symlink() or bool(getattr(value, "st_file_attributes", 0) & stat.FILE_ATTRIBUTE_REPARSE_POINT)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("checkout", type=Path, help="Local authorized checkout of the official VISE source")
    args = parser.parse_args()
    base = Path(__file__).resolve().parents[1]
    manifest = json.loads((base/"tools/native-headers.json").read_text(encoding="utf-8"))
    revision = manifest["revision"]
    pending = {}
    for name, digest in manifest["headers"].items():
        destination = base/name
        for parent in destination.parents:
            if parent == base:
                break
            if find_reparse(parent):
                raise ValueError(f"Linked dependency destination: {name}")
        blob = subprocess.check_output(
            ["git", "--no-replace-objects", "cat-file", "blob", f"{revision}:{name}"],
            cwd=args.checkout,
            env=dict(os.environ, GIT_NO_LAZY_FETCH="1"),
        )
        if hashlib.sha256(blob).hexdigest() != digest:
            raise ValueError(f"Unexpected upstream header: {name}")
        try:
            if find_reparse(destination) or destination.read_bytes() != blob:
                raise ValueError(f"Conflicting destination: {name}")
        except FileNotFoundError:
            pending[destination] = blob
    for target, blob in pending.items():
        with tempfile.TemporaryDirectory(dir=target.parent) as tmp:
            staged = Path(tmp)/target.name
            staged.write_bytes(blob)
            # Windows rename fails if the destination appeared after preflight.
            staged.rename(target)
    print(f"Verified {len(manifest['headers'])} local native headers.")


if __name__ == "__main__":
    main()
