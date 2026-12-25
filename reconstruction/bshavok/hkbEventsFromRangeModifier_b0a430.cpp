// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0a430 hkbEventsFromRangeModifier::GetInternalState
// CI hash: 0xb0a430 ?GetInternalState@hkbEventsFromRangeModifier@@UEBAXAEAUhkbEventsFromRangeModifierInternalState@@@Z
// Adapted bodies: none.
#include "hkbEventsFromRangeModifier_b0a430.h"

// Hands out which ranges were active.
void hkbEventsFromRangeModifier::GetInternalState(hkbEventsFromRangeModifierInternalState& a_stateOut) const
{
    hkArray<hkBool>&   active = a_stateOut.wasActiveInPreviousFrame;
    hkMemoryAllocator& allocator = g_containerHeapAllocator;
    const std::int32_t capacity = active._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < wasActiveInPreviousFrame._size) {
        if (active._capacityAndFlags >= 0) {
            allocator.BufFree(active._data, capacity * static_cast<std::int32_t>(sizeof(hkBool)));
        }
        std::int32_t numBytes = wasActiveInPreviousFrame._size * static_cast<std::int32_t>(sizeof(hkBool));
        active._data = static_cast<hkBool*>(allocator.BufAlloc(numBytes));
        active._capacityAndFlags = numBytes / static_cast<std::int32_t>(sizeof(hkBool));
    }
    const int size = wasActiveInPreviousFrame._size;
    hkBool* to = active._data;
    active._size = size;
    const hkBool* from = wasActiveInPreviousFrame._data;
    for (int i = 0; i < size; i++) {
        to[i] = from[i];
    }
}
