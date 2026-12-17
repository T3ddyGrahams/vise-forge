# Windows build

Use CMake, Visual Studio with MSVC C++20 and the Windows SDK on x64. Run from the repository root.

~~~powershell
./tools/Build.ps1
~~~

The offline build includes the core, test hosts, menu, VFS and input plugins. For the complete suite use the following with a local directory containing authorized, unchanged 1.0.2.1.json and natives.1.0.2.1.json inputs matching the fingerprints in tools/Prepare-Profiles.ps1.

~~~powershell
./tools/Build.ps1 -Source $ProfileDirectory
~~~

The helper checks the file contents and refuses conflicting destinations. Keep both local profiles out of Git. The five tests requiring them cover the profile directory, native map, ABI regression and code locator. A successful offline build alone cannot certify a host or registration path.


Prepare the [five local native inputs](EXTERNAL_NATIVE_INPUTS.md) before running CMake. The source ZIP carries no copy of those headers.

## Reproduce the local profiles

Use Python 3.12, PowerShell and a trusted, authorized local Git checkout of [VISE](https://github.com/letilav0/VISE) containing commit 764aecefc931fa30550fa62450709a759dd66bb7.

~~~powershell
python tools/import_profiles.py $LocalViseCheckout
./tools/Build.ps1
~~~

The importer reads the two Git blobs, normalizes Windows line endings and verifies both pinned SHA-256 digests before copying. The checkout needs no runner, game exports or previous Forge installation. Keep these files local. Reproduction does not authorize redistribution.

The build profile supplies code locations and version-specific bindings. The natives file supplies script native mappings. Without them the 40 portable tests omit vise.core.reliability, vise.offline.core.profiles, vise.offline.core.natives, vise.offline.core.native_abi_regression and vise.offline.core.code_locator. The full offline suite still requires separate gameplay validation.

## Check the Vehicle Forge Runtime ABI

Build Vehicle Forge Runtime against this checkout's sdk/include. Copy the exact Release vehicle_runtime.asi into the plugins subfolder of an empty test directory. Then run the Release smoke executable from the Vise Forge build against that copy.

~~~powershell
 & ./build/hosts/test-host/Release/vise_offline_smoke.exe vehicle_runtime $IsolatedRuntimePath
~~~

Use the path to the copied ASI for IsolatedRuntimePath. The test uses the VISE offline core to check incompatible ABI rejection, initialization, shutdown and second initialization. The ordinary adapter boot test checks the compiled core and XInput proxy separately. Neither test launches a title.

See [Game Data & Resources](RESOURCES.md) for per-user storage and validated deployment. Keep all private inputs and generated profile files outside Git.
