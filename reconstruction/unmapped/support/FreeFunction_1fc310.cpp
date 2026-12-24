// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1fc310 Function1fc310
// Adapted bodies: none.
#include "FreeFunction_1fc310.h"

// Resolve the owning file from a record or its regular or light file index.
File_1fc310* Function1fc310(void*, unsigned id)
{
    if (auto* record = Lookup_1fc310(id))
        return Owner_1fc310(record, -1);

    unsigned index = id >> 24;
    if (id < 0x1000000) {
        if (auto* file = LookupBase_1fc310(id))
            return file;
    }

    auto* registry = registry_1fc310;
    if (index == 0xfe) {
        unsigned lightIndex = (id >> 12) & 0xfff;
        if (lightIndex < registry->light.count)
            return registry->light.entries[lightIndex];
    } else if (index < registry->regular.count) {
        return registry->regular.entries[index];
    }
    return nullptr;
}
