// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x93c910 GFxValueArray93c910::DestroyItems
// CI hash: 0x93c910 ?DestroyItems@GFxValueArray93c910@@QEAAXII@Z
// Adapted bodies: none
#include "GFxValueArray93c910.h"

// Destroys a run of script values and does not change the array's size or storage.
void GFxValueArray93c910::DestroyItems(std::uint32_t a_first, std::uint32_t a_count)
{
    GFxValue* const items = data;
    GFxValue* item = items + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        item->~GFxValue();
        ++item;
    }
}
