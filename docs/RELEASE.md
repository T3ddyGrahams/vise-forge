# Developer review 0.1.0-dev.1

| Runner | Historical private gameplay | Developer Preview status | Current source build evidence |
| --- | --- | --- | --- |
| LARP City | PASS | Experimental | Current pairing not tested in gameplay |
| Vodka 0.7.2 | PASS | Validated reference | Vise Forge loaded the native add-on from Vehicle Forge's integrated SixNG setup. All 327 stock models and Kestrel were valid, and the maintainer confirmed spawning and driving. |
| Vodka 0.7.7 development | Not tested | Experimental | Patch applicability checked on commit `6a4f304` |

The historical console reference profile identifies LARP City. Existing profile keys and user labels stay valid. A family name alone does not grant startup capabilities. Check the exact host fingerprint, adapter ABI 1, title build 1.0.2.1 and component fingerprints. The recognized stock Vodka executable lacks synchronous notification. Its adapter-enabled variant is part of the same family.

## Local preparation

Use the authorized VISE headers and two prepared native profiles for the local build. Vehicle Forge prepares the required startup XML using the integrated SixNG reader on matching authorized 1.0.2.1 inputs. An authorized indexed SixNG export or loose XML also works. Use a separate game copy for native testing. See [resource preparation](RESOURCES.md).

## Contributor checks

Use a fresh checkout and an empty local configuration. Record the commit, tool versions, passed and skipped tests and the exact offline or native scope. Test missing inputs and an incompatible executable before reporting startup support. Keep generated caches, full logs with local paths, private packages and game inputs out of contributions.

This Developer Preview is source only. The initial reference target is Vodka 0.7.2 with startup ABI 1 on title build 1.0.2.1. Vodka 0.7.7 and LARP City remain experimental and are outside the initial gameplay acceptance scope.

The final gameplay acceptance used the integrated resource reader from Vehicle Forge `f9f1fdb`. The maintainer confirmed Kestrel spawned and was fully drivable in the isolated Vodka session. The earlier freshly built ABI-1 pair verified restart persistence and Kestrel's independent handling key `285556f0`. Live numeric handling readback and comparative driving measurements were outside the final acceptance.

## Installation, verification and recovery

Start with the [Windows build](BUILD.md) and [first steps](GETTING_STARTED.md). Keep a separate clean checkout and install directory for each candidate. There is no approved installer. Back up local projects, settings, package library and runner configuration separately before upgrading. Keep prior binaries and their manifests together. Never merge DLL directories across versions.

The offline path covers synthetic fixtures. The existing private reference covers five individual adjustments on Vodka 0.7.2 only, namely mass, braking force, steering lock, engine inertia and suspension raise. No public comparative measurements are certified. Other handling fields, dynamic unloading, complete entity deletion and rendering parity across arbitrary imports remain outside verified coverage.

If a profile is unavailable, compare exact build and component fingerprints and prepare the local profiles again. If the installed list is stale, stop the host and rebuild the session before retrying. Do not copy game inputs out of another developer's cache. To roll back, stop the session and restore the whole prior matched set using the runner backup. Retain user data unless deliberately retiring it.

Contributors can start with an offline test, a keyboard accessibility check or a reproducible synthetic compatibility case. Use [the contribution guide](../CONTRIBUTING.md) and specify whether the result was an offline check or gameplay.
