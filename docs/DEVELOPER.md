# First change in Vise Forge

Work here for plugin lifecycle, menu discovery or input. Work in Vehicle Forge for project import, native package generation or entity runtime code. No editor checkout is required to build this repository.

1. In a Windows developer shell run ./tools/Test-Profiles.ps1 and ./tools/Build.ps1. See [build dependencies](BUILD.md). No game is needed for portable tests.
2. Read plugins/vise-menu/src/addon_index.hpp and the ScopedTempDir case in plugins/vise-menu/tests/portable_logic_tests.cpp. Add a case where an empty active list shadows an older populated list, or extend that case to assert the old file remains untouched.
3. Rebuild with cmake --build build --config Release --target vise_menu_portable_tests. Run ctest --test-dir build -C Release -R menu_portable_unit --output-on-failure --no-tests=error. A failure includes the source expression and line.
4. Run the full applicable offline suite again. Report the profile-dependent exclusions separately. Keep the fixture temporary. Follow [the PR checklist](../CONTRIBUTING.md).

The optional startup ABI is documented in [API](API.md). The [operator guide](OPERATOR.md) separates observable stages of a native test. A menu fixture is not a game session.
