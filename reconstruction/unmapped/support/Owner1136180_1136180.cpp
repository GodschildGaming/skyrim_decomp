// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1136180 Owner1136180::Function1136180
// Adapted bodies: none.
// CI hash: 0x1136180 ?Function1136180@Owner1136180@@QEAAPEAXPEAX0PEAH@Z
#include "Owner1136180_1136180.h"

// Takes the last id off the list of free ids and returns the address of the slot with that id; the id goes into
// a_id. When the list is empty, the callee is called first with a capacity that is 128 higher.
void* Owner1136180::Function1136180(void* a_first, void* a_second, std::int32_t* a_id)
{
    if (freeIds.count == 0) {
        Callee_1137e90(capacity + kGrowStep1136180, a_first, a_second);
    }
    *a_id = freeIds.Back();
    freeIds.PopBack();
    return items + *a_id * kSlotSize1136180;
}
