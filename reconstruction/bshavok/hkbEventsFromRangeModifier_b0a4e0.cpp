// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0a4e0 hkbEventsFromRangeModifier::SetInternalState
// CI hash: 0xb0a4e0 ?SetInternalState@hkbEventsFromRangeModifier@@UEAAXAEBUhkbEventsFromRangeModifierInternalState@@@Z
// Adapted bodies: none.
#include "hkbEventsFromRangeModifier_b0a4e0.h"

// Takes back which ranges were active.
void hkbEventsFromRangeModifier::SetInternalState(const hkbEventsFromRangeModifierInternalState& a_state)
{
    const hkArray<hkBool>& active = a_state.wasActiveInPreviousFrame;
    hkMemoryAllocator& allocator = g_containerHeapAllocator;
    const std::int32_t capacity = wasActiveInPreviousFrame._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < active._size) {
        if (wasActiveInPreviousFrame._capacityAndFlags >= 0) {
            allocator.BufFree(wasActiveInPreviousFrame._data, capacity * static_cast<std::int32_t>(sizeof(hkBool)));
        }
        std::int32_t numBytes = active._size * static_cast<std::int32_t>(sizeof(hkBool));
        wasActiveInPreviousFrame._data = static_cast<hkBool*>(allocator.BufAlloc(numBytes));
        wasActiveInPreviousFrame._capacityAndFlags = numBytes / static_cast<std::int32_t>(sizeof(hkBool));
    }
    const int size = active._size;
    hkBool* to = wasActiveInPreviousFrame._data;
    wasActiveInPreviousFrame._size = size;
    const hkBool* from = active._data;
    for (int i = 0; i < size; i++) {
        to[i] = from[i];
    }
}
