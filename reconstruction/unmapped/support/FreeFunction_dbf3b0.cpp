// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbf3b0 Functiondbf3b0
// Adapted bodies: none.
#include "FreeFunction_dbf3b0.h"

// Forwards sub138->slotsA80[a_index] and a_arg to HelperDED460 when index is in range and slot is non-null.
bool Functiondbf3b0(const Objdbf3b0* a_obj, void* a_arg, std::uint32_t a_index)
{
    if (a_index >= 4u) {
        return false;
    }
    SlotDbf3b0* const slot = &a_obj->sub138->slotsA80[a_index];
    if (slot == nullptr) {
        return false;
    }
    return HelperDED460(slot, a_arg);
}
