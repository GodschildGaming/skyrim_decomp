// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names and the public Fallout 3 sibling through the included headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x916a10 PositionCraftingItem
// CI hash: 0x916a10 ?PositionCraftingItem@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_916a10.h"

// Places the item model of the crafting menu; wide screens have settings of their own.
void PositionCraftingItem()
{
    NiPoint3 position;
    float scale;
    if (static_cast<float>(g_screenWidth) / static_cast<float>(g_screenHeight) > kWideAspectRatio) {
        position = NiPoint3{ g_itemPosXWide20baa50.data.f, g_itemPosYWide20baa68.data.f, g_itemPosZWide20baa80.data.f };
        scale = g_itemScaleWide20baa98.data.f;
    } else {
        position = NiPoint3{ g_itemPosX20ba9f0.data.f, g_itemPosY20baa08.data.f, g_itemPosZ20baa20.data.f };
        scale = g_itemScale20baa38.data.f;
    }
    g_inventory3DManager->SetModelTransform(&position, scale);
}
