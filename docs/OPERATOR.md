# Session operator guide

## Before launching

Build the core, proxy, plugins and tests from [source](BUILD.md). Keep the original runner intact. For integration use only a reviewed runtime and host pair on an authorized offline copy. A standalone user can prepare Vise profiles without the editor. Vehicle compilation belongs in the companion application. Keep local resource folders separate from code.

## Trace a missing vehicle

1. Confirm the selected host, edition, title fingerprint and startup ABI. Check for missing core, menu, VFS and runtime components. Stop at a digest mismatch.
2. Confirm the selected package library has been rebuilt with the host stopped. The menu opens the process-local VehicleForge/addons.tsv. A custom runner profile may have a separate local application-data root.
3. Reopen the session after changes. If the list is empty, check the project ID, model hash and index generation. Never hand-edit the list to force registration.
4. If listed, use Check registration. Both native validity and vehicle classification must succeed. If either fails, inspect the startup result and resource preparation.
5. Test Spawn before Spawn and enter. Confirm driver identity, independent movement, exit, re-entry and restart. Multiple simultaneous entities must have different handles. Never delete an unrelated or occupied vehicle. Verify disappearance separately before reporting cleanup success.

## Retire a spawned add-on

**Delete last add-on** applies to the most recently tracked add-on. Exit the vehicle and ensure it is empty. The menu rejects deletion if the current script does not own it. A native request may be deferred. Wait for disappearance to be confirmed against the original handle before counting the entity as removed.

## Evidence

Report only runner family, version pair, ABI result, action, sanitized error category and reproduction with a synthetic project. Keep raw logs, memory dumps and user paths private. For a profile failure follow [resource setup](RESOURCES.md). For a dispatcher failure follow the [startup API](API.md).
