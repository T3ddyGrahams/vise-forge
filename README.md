# Vise Forge

![Vise Forge](https://raw.githubusercontent.com/zexrox/vise-forge/b8b22c12710a698cc28fae539cdcd3eb29322183/assets/branding/banner.svg)

**Developer Preview · v0.1.0-dev.1 · Windows x64 · VISE ABI v1**

[Build](docs/BUILD.md) · [Startup contract](docs/ARCHITECTURE.md) · [Integration](docs/GETTING_STARTED.md) · [Contribute](CONTRIBUTING.md)

Vise Forge connects installed [Vehicle Forge](https://github.com/zexrox/vehicle-forge) packages to an in-game add-on menu. The core coordinates startup with an optional host adapter. The menu reads local vehicle identities, requests models and tracks the vehicles it creates.

![Vise Forge menu rendered by the offline C++ preview fixture](assets/branding/menu.png)


Prepare the [five local native inputs](docs/EXTERNAL_NATIVE_INPUTS.md) before running CMake. The source repository keeps those headers external.

## Build the offline host

Open a Windows x64 developer shell with CMake and an MSVC C++20 toolchain. Run the following from the repository root.

~~~powershell
./tools/Build.ps1
~~~

The default test run reports the portable subset. The [full suite](docs/BUILD.md) requires matching, independently authorized local profile inputs. The validated native reference is Vodka 0.7.2 with Startup ABI 1 on title build 1.0.2.1. This Developer Preview is source only.

## Origin

Vise Forge is a GitHub fork of [VISE](https://github.com/letilav0/VISE), derived from commit `764aecefc931fa30550fa62450709a759dd66bb7`. The `vise-forge` branch contains the maintained source-only Developer Preview and keeps third-party native mappings and catalogs as external inputs. See the [upstream MIT license](LICENSE.upstream), [changes](CHANGELOG.md) and [third-party notices](THIRD_PARTY_NOTICES.md). This community project is independent of the upstream maintainers, Rockstar Games and Take-Two Interactive.

Report reproducible issues with the [diagnostic checklist](CONTRIBUTING.md). Keep game files, private assets and raw logs local.

[Developer interfaces](docs/API.md)

## Startup boundaries

![Workflow](assets/branding/flow.svg)

[Developer guide](DEVELOPMENT.md) · [Decisions](docs/DECISIONS.md) · [Support](SUPPORT.md) · [Community](CODE_OF_CONDUCT.md)

## Game Data & Resources

Use the shared Vehicle Forge profile or configure Vise Forge independently with tools/Prepare-Profiles.ps1. The build profile and native mappings are user-provided. They stay in a per-user cache outside this checkout. The portable tests run without them. Gameplay needs an authorized host and verified native inputs. See [local setup and storage](docs/RESOURCES.md).

Vehicle Forge scans the selected game folder automatically. A partial setup can supply stock references without enabling native startup. See [required original resources](docs/RESOURCES.md).

## Runner compatibility

See the [release notes](docs/RELEASE.md) for the validated Vodka configuration and the scope of experimental runner support.

## From source asset to native session

![Import, configure, validate, compile, install, spawn and drive](assets/branding/workflow.svg)

![Component boundaries](assets/branding/architecture.svg)

![Startup lifecycle](assets/branding/lifecycle.svg)

The editor and source exchange work offline. Native compilation needs the original component catalog and compatible title resources. Startup also requires the seven-entry original changeset. A runner installation alone does not establish that those inputs are readable. Use authorized local data only. See [exact inputs and advanced fallback](docs/RESOURCES.md).

| Host | Developer Preview status |
| --- | --- |
| Vodka 0.7.2 with Startup ABI 1 | Validated with integrated SixNG preparation, native registration, spawning and driving |
| LARP City and newer Vodka builds | Experimental |

Use Windows x64 and a compatible build 1.0.2.1 for native work. Only a verified adapter with startup ABI 1 can supply the early notification. A recognized stock Vodka executable alone cannot do so.

[Developer quick start](docs/DEVELOPER.md) · [Interfaces](docs/API.md) · [Windows build](docs/BUILD.md) · [Roadmap](ROADMAP.md) · [Security](SECURITY.md) · [Release notes](docs/RELEASE.md)

![Vise Forge](https://raw.githubusercontent.com/zexrox/vise-forge/b8b22c12710a698cc28fae539cdcd3eb29322183/assets/branding/contributors.svg)

## Why this fork exists

The original VISE plugin host provides the foundation. This fork adds a synchronized startup interface, vehicle add-on discovery and menu actions for a separately compiled runtime. The trainer and offline fixtures can be built without installing Vehicle Forge. Use the editor for model conversion and package installation. The menu does not compile meshes or edit the original game.

### Test locally

1. Build with the C++ desktop workload, Windows SDK and CMake. The pinned Dear ImGui archive must be available to CMake. Run the offline suite before using any runner.
2. With the isolated host stopped, check its ABI, native profiles and complete plugin set. Follow the [operator guide](docs/OPERATOR.md).
3. After successful native startup, open the vehicle spawner and look for Installed Add-ons. Use Check registration before Spawn or Spawn and enter. Exit before requesting removal. Verify actual entity disappearance independently.

A missing startup capability, unverified module pair or stale session index can prevent a vehicle from appearing. Menu visibility alone cannot establish drivability. Please contribute portable input tests, lifecycle coverage and clear compatibility reports. Optional scripting integrations are outside this build.
