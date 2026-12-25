// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3a4a90 Function3a4a90
// Adapted bodies: none
#include "FreeFunction_3a4a90.h"

// Preserves the high bit of obj->flags, merges in value, and calls Notify(2).
void Function3a4a90(Object3a4a90* obj, std::uint32_t value)
{
    obj->flags &= 0x80000000u;
    obj->flags |= value;
    obj->Notify(2);
}
