# Startup API v1

The public C declaration lives in [vise_startup_vfs.h](../sdk/include/vise_startup_vfs.h). Include the companion vise.h and use VISE_CALL. Never copy a function pointer across module lifetimes.

1. Query an already initialized module by VISE_VFS_STARTUP_QUERY_V1. Keep the module loaded for all calls.
2. Pass the query to vise_vfs_discover_startup_v1. A null result indicates no compatible table. The helper validates the size and version.
3. Invoke filesystem_ready only if the host owns a verified filesystem barrier after device initialization and before startup readers. Calling from the main thread alone does not meet the contract. Do not invoke under loader lock.
4. Keep normal initialization available when the host cannot supply this barrier. Ensure acquired references and callbacks have completed before unloading.

| Result | Interpretation |
|---|---|
| VISE_VFS_NO_RUNTIME | Runtime unavailable |
| VISE_VFS_NO_OVERRIDES | No overrides requested |
| VISE_VFS_ACTIVE | Provider active |
| VISE_VFS_UNAVAILABLE | Startup installation unavailable |

This optional interface and the host dispatcher have different responsibilities. A successful notification does not prove installation, model registration or gameplay. See [integration](ARCHITECTURE.md) and [profile preparation](BUILD.md).

## Read-only capability probe

Compile this C++ snippet with the public SDK include directory. It only inspects an already resolved query supplied by a trusted module owner.

~~~cpp
#include <vise_startup_vfs.h>
bool has_ready_callback(vise_vfs_startup_query_fn query) {
    return vise_vfs_discover_startup_v1(query) != nullptr;
}
~~~

Do not invoke the result from a render callback. The dispatcher must retain the plugin until notification and all native operations have finished.

## Session index · internal

Vehicle Forge writes UTF-8 addons.tsv atomically inside the process-local VehicleForge folder. Each record contains ID, sixteen lowercase hex digits and display name separated by tabs. The menu validates the ID alphabet, length, recomputed hash and name size. It collects at most 256 valid entries. The old directory is consulted only if the current index is absent. An empty current file is authoritative. The menu takes a session snapshot. Never treat this file as executable input or a substitute for native registry queries.
