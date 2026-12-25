// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x554f00 Function554f00

#include "FreeFunction_554f00.h"

// Iterates up to two entries in a_self->entries1A0, passing non-empty strings to Process_546910 and stopping at the first empty entry.
void Function554f00(Obj_554f00* a_self)
{
    // NOTE: original function does not check a_self for null.
    bool stop = false;
    for (std::uint32_t i = 0u; i < 2u && !stop; ++i) {
        const Entry_554f00& entry = a_self->entries1A0[i];
        if (entry.str00.Length() != 0u) {
            FixedStr_554f00 tmp;
            Process_546910(entry.str00.CStr(), a_self, &tmp);
        } else {
            stop = true;
        }
    }
}
