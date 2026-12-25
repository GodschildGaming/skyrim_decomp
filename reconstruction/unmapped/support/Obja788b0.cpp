// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa788b0 Obja788b0::Find
// CI hash: 0xa788b0 ?Find@Obja788b0@@QEBAPEAUItema788b0@@PEBD@Z
// Adapted bodies: none
#include "Obja788b0.h"

#include <string.h>

// Returns the first item with the given name, ignoring case, or null.
Itema788b0* Obja788b0::Find(const char* a_name) const
{
    for (std::uint32_t i = 0; i < count; ++i) {
        if (_stricmp(items[i]->GetName(), a_name) == 0) {
            return items[i];
        }
    }
    return nullptr;
}
