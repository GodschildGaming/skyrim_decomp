// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xadc060 Owneradc060::Functionadc060
// CI hash: 0xadc060 ?Functionadc060@Owneradc060@@QEAAXHPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "Owneradc060_adc060.h"

// Stores a_object in the slot that indices[a_index] selects, taking a reference on it and dropping
// the one on the object held before. Nothing happens when the slot holds a_object already.
// NOTE: original tests for the same object twice, here and in the slot's own assignment.
void Owneradc060::Functionadc060(std::int32_t a_index, hkReferencedObject* a_object)
{
    if (slots[indices[a_index]].ptr != a_object) {
        slots[indices[a_index]] = a_object;
    }
}
