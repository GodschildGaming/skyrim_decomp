// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x673ea0 Function673ea0
// Adapted bodies: none.

#include "FreeFunction_673ea0.h"

// Look up the override under a read lock and otherwise use the base flag.
unsigned char Function673ea0(Object_673ea0* object)
{
    auto& extra = object->extra;
    Entry_673ea0* entry;
    {
        Guard_673ea0 guard(&object->lock);
        entry = extra.lookup_673ea0(0x4d);
    }
    return entry ? entry->value : static_cast<unsigned char>(object->base->flags >> 13) & 1;
}
