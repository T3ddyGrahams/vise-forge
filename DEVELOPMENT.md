# Developing Vise Forge

1. Build on Windows x64 with [the pinned inputs](docs/BUILD.md). Read [design decisions](docs/DECISIONS.md) and [the public API](docs/API.md).
2. Branch from main. Limit the change to one behavior. Preserve the C calling convention and size checks. Keep C++ ownership explicit. Build the offline hosts and run the profile suite separately when authorized.
3. Reproduce the failure on original synthetic data. Add a negative case as well as a success case. Record skips and exact commands. Never weaken a hash, version or path check to pass a fixture.
4. Review the diff, licensing and diagnostics before opening a PR. Explain ABI changes in the compatibility manifest. Require Windows checks and human review before merging. See [contribution rules](CONTRIBUTING.md).
