// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x905220 DestroyItems_905220
// CI hash: 0x905220 ?DestroyItems_905220@@YAXPEAVGFxValue@@_K@Z
// Adapted bodies: none
#include "FreeFunction_905220.h"

// Destroys the script values of a block, the last one first.
void DestroyItems_905220(GFxValue* a_items, std::uint64_t a_count)
{
    GFxValue* item = a_items + a_count - 1;
    for (std::uint64_t i = 0; i < a_count; ++i) {
        item->~GFxValue();
        --item;
    }
}
