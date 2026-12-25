// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xafc4b0 Ownerafc4b0::RemoveItem
// CI hash: 0xafc4b0 ?RemoveItem@Ownerafc4b0@@QEAAXPEBX@Z
// Adapted bodies: none.
#include "Ownerafc4b0.h"

// Removes the first place that holds a_item, if there is one, and moves the later items down by one.
void Ownerafc4b0::RemoveItem(const void* a_item)
{
    for (std::int32_t i = 0; i < items._size; ++i) {
        if (items._data[i] == a_item) {
            RemoveAtAndKeepOrder(items, i);
            return;
        }
    }
}
