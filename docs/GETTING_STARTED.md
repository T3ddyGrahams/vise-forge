# Local integration

Start with the offline test host. Use the [profile preparation instructions](BUILD.md) for the full suite. The offline render_preview fixture draws the actual menu using synthetic values.

For native tests, prepare independently authorized resources with Vehicle Forge. Check the title, adapter ABI and component fingerprints for the isolated session. A matching host must provide the owner-thread startup notification through ABI 1. The published fingerprints identify one reviewed component pairing. A fresh local build can produce different DLL and ASI hashes and will then be rejected. Use the reviewed pairing from an authorized source or obtain review of the exact rebuilt component set and the adapter-enabled host before publishing an updated compatibility manifest. Keep the fingerprint checks enabled. The menu lists the add-ons discovered for that session. Verify model validity before requesting a spawn, then verify the seated entity and movement. Track only entities created by the add-on manager. Exit before requesting deletion and confirm native removal by handle. Restart after package changes. Native acceptance for these builds is pending.

[Manage game resources, cache regeneration and standalone Vise Forge profiles](RESOURCES.md)
