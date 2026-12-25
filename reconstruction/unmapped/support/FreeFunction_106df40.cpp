// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x106df40 Function106df40
// Adapted bodies: none
#include "FreeFunction_106df40.h"

// Returns itemsA0[a_index] when a_index < countB0, or null otherwise.
void* Function106df40(const Obj_106df40* a_obj, std::uint32_t a_index)
{
    if (a_obj->countB0 > a_index) {
        return a_obj->itemsA0[a_index];
    }
    return nullptr;
}
