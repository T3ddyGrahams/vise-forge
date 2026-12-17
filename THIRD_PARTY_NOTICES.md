# Third-party review

Preserve the [upstream MIT notice](LICENSE.upstream) and the [telemetry example license](examples/cpp-telemetry-hud/LICENSE). Original additions use [MIT](LICENSE). Native map inputs remain external pending upstream data-rights review. Verify the origin and licenses of each optional SDK, runtime dependency and generated binding before redistribution.

The default menu build uses Dear ImGui 1.91.6 under its [MIT license](LICENSE.imgui.txt). CMake verifies the archive SHA-256 before compiling. Preserve this license with linked binaries. Optional Luau is disabled in this build.

## Catalog and native mapping sources

The headers plugins/vise-menu/src/ped_catalog_data.hpp and
plugins/vise-menu/src/wardrobe_catalog_data.hpp identify ACDevkit/Kerosene as
their upstream source. Preserve the [Kerosene MIT notice](LICENSE.kerosene).
That notice covers the applicable upstream contribution. See the upstream
third-party credits for data maintained under separate terms.

The generator comment in sdk/include/vise_natives.hpp credits
[ragetools/vi-natives](https://rage.tools/#/gta6/natives) and reditec
(SparkIV / OpenRage). Vise Forge does not have the exact licensed input
snapshot for that generated table. The release review keeps the table and
its built consumers on hold. Build-specific observations and native
inspection code have separate provenance from those imported names.

The explosion-tag and small object compatibility headers are kept under the VISE upstream MIT notice. They describe numeric enum and engine-interface observations along with VISE lookup code. The externally supplied ped catalog used by the object helper keeps its separate Kerosene attribution. The broader vehicle and landmark catalogs remain local build inputs alongside the generated native mapping, ped and wardrobe headers.
