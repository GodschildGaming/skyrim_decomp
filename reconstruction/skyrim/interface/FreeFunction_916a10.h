// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names and the public Fallout 3 sibling through the included headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PositionCraftingItem, g_itemPosX20ba9f0, g_itemPosY20baa08, g_itemPosZ20baa20, g_itemScale20baa38, g_itemPosXWide20baa50, g_itemPosYWide20baa68, g_itemPosZWide20baa80, g_itemScaleWide20baa98, kWideAspectRatio: GUESS(low)
// g_inventory3DManager, g_screenWidth, g_screenHeight: GUESS(low); the names merged units use for these globals
#pragma once

#include <cstdint>

#include "../../bsmain/SettingT.h"
#include "Inventory3DManager_93e4f0.h"

extern Setting g_itemPosX20ba9f0;       // data at 0x20ba9f0
extern Setting g_itemPosY20baa08;       // data at 0x20baa08
extern Setting g_itemPosZ20baa20;       // data at 0x20baa20
extern Setting g_itemScale20baa38;      // data at 0x20baa38
extern Setting g_itemPosXWide20baa50;   // data at 0x20baa50
extern Setting g_itemPosYWide20baa68;   // data at 0x20baa68
extern Setting g_itemPosZWide20baa80;   // data at 0x20baa80
extern Setting g_itemScaleWide20baa98;  // data at 0x20baa98

extern std::uint32_t g_screenWidth;   // data at 0x33363c4
extern std::uint32_t g_screenHeight;  // data at 0x33363c8

extern Inventory3DManager* g_inventory3DManager;  // data at 0x32309f8

constexpr float kWideAspectRatio = 4.0f / 3.0f;  // a screen wider than this uses the wide settings

void PositionCraftingItem();
