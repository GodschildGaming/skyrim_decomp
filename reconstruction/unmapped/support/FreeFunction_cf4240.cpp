// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf4240 Functioncf4240
// Adapted bodies: none.
#include "FreeFunction_cf4240.h"

// Copy the value and retain its payload when the ownership flag is set.
void Functioncf4240(Valuecf4240* dest, const Valuecf4240* source)
{
    dest->owner = nullptr;
    dest->flags = source->flags;
    dest->payload = source->payload;
    if (source->isManagedcf4240()) {
        dest->owner = source->owner;
        switch (dest->flags & 0x8f) {
        case 4:
            ++static_cast<Objectcf4240*>(dest->payload)->count;
            break;
        case 5:
// The text starts immediately after its allocation header.
            retaincf4240(static_cast<StringHeadercf4240*>(dest->payload) - 1);
            break;
        case 6:
        case 7: {
            auto* object = resolvecf4240(dest->payload);
            object->count = (object->count + 1) & 0x8fffffff;
            break;
        }
        case 8:
            ++*static_cast<unsigned*>(dest->payload);
            break;
        }
    }
}
