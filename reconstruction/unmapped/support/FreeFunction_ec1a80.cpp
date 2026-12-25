// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec1a80 Functionec1a80
// CI hash: 0xec1a80 ?Functionec1a80@@YAXPEAUManagerec1a80@@@Z
// Adapted bodies: none.
#include "FreeFunction_ec1a80.h"

// Release each group and its entries before clearing the active manager.
void Functionec1a80(Managerec1a80* manager)
{
    for (unsigned i = 0; i < manager->groups.count;) {
        auto& slot = manager->groups.entries[i];
        auto* group = slot;
        if (group) {
            for (unsigned j = 0; j < group->count; ++j)
                Releaseec1a80(group->entries[j]);
            Clearec1a80(group);
            Freeec1a80(group, sizeof(Groupec1a80));
        }
        ++i;
        slot = nullptr;
    }
    Shutdownec1a80(&manager->groups);
    activeec1a80 = nullptr;
}
