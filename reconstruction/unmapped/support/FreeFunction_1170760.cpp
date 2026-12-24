// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1170760 Function1170760
// CI hash: 0x1170760 ?Function1170760@@YA_NPEAUManager1170760@@PEAPEAUResource1170760@@PEBD@Z
// Adapted bodies: none.

#include "FreeFunction_1170760.h"

// Replace the output reference only when a named resource can be acquired.
bool Function1170760(Manager1170760* manager, Resource1170760** output, const char* name)
{
    bool success = false;
    Handle1170760 handle{nullptr};
    if (name && *name) {
        handle.resource = acquire1170760(manager->context, name, 0x82, 0);
        if (handle.resource) {
            success = true;
            retain1170760(handle.resource);
            if (*output)
                release1170760(*output);
            *output = handle.resource;
        }
    }
    return success;
}
