// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc901e0 SlotOwnerc901e0::RemoveAt
// CI hash: 0xc901e0 ?RemoveAt@SlotOwnerc901e0@@QEAAXH@Z
// Adapted bodies: none.
#include "SlotOwnerc901e0.h"

// Clears the byte behind the count and removes one entry from the list.
void SlotOwnerc901e0::RemoveAt(std::int32_t a_index)
{
    slots.unk22 = 0;
    slots.RemoveAt(a_index);
}
