// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x502b10 Function502b10
// CI hash: 0x502b10 ?Function502b10@@YAXPEAUOwner502b10@@@Z
// Adapted bodies: none.
#include "FreeFunction_502b10.h"

// Destroy the live entries, release their storage and invalidate the index.
void Function502b10(Owner502b10* owner)
{
    Entry502b10* entry = owner->entries;
    if (entry) {
        unsigned count = owner->count;
        if (count) {
            unsigned long long left = count;
            do {
                Destroy502b10(entry);
                ++entry;
            } while (--left);
        }
        Release502b10(&owner->entries);
        owner->count = 0;
    }
    owner->index = -1;
}
