# Local native inputs

This source distribution keeps seven imported native mapping and catalog headers external. See the [fingerprint manifest](../tools/native-headers.json) for the exact build-compatible inputs. Their data rights are separate from the Vise Forge code.

You need [Git for Windows](https://git-scm.com/install/windows), [Python 3.12 x64](https://www.python.org/downloads/windows/) and the [Visual Studio C++ Build Tools](https://visualstudio.microsoft.com/downloads/). The [official VISE source](https://github.com/letilav0/VISE/tree/764aecefc931fa30550fa62450709a759dd66bb7) has the exact inputs. Obtain a local checkout only if you are authorized to use those inputs. The build performs no download of these headers. For a local clone, use:

~~~powershell
git clone https://github.com/letilav0/VISE.git ../vise-authorized
python tools/Prepare-NativeHeaders.py ../vise-authorized
./tools/Build.ps1
~~~

The helper reads only seven blobs at the pinned revision and verifies SHA-256 before writing. It refuses to overwrite a different file. CMake refuses missing or altered inputs. The populated headers are ignored by Git and must stay local. Keep their applicable upstream and third-party notices when using them. Public CI checks the source export and does not compile native targets without the external inputs. After supplying the headers, the normal build enables the original SDK, menu, VFS and tracker. See [optional test profiles](BUILD.md) and [host pairing](RELEASE.md) for separate prerequisites. A rebuilt module needs its own pairing review before deployment.
