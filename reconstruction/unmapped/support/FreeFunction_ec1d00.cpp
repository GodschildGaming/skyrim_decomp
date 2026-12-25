// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec1d00 Functionec1d00
// Adapted bodies: none.
#include "FreeFunction_ec1d00.h"

// Calls g_dispatchEc1d00 with entry a_entryIndex from slot a_slotIndex and value -1 when the slot is non-null.
void Functionec1d00(const Objec1d00* a_obj, std::uint32_t a_slotIndex, std::uint32_t a_entryIndex)
{
    SlotEc1d00* const slot = a_obj->slots08[a_slotIndex];
    if (slot != nullptr) {
        g_dispatchEc1d00(slot->entries00[a_entryIndex], -1);
    }
}
