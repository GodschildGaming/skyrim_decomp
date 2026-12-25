// Source exposure: mixed (community declarations; permitted sibling game code, FO4 PDB hints through the included shared headers; the run-time type information of the image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the loop follows the merged unit BGSDebris_25f3f0 (0x25f3f0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25ff60 BGSDebris::~BGSDebris
// CI hash: 0x25ff60 ??_GBGSDebris@@UEAAPEAXI@Z
// Adapted bodies: IsListEmpty, PopListFront and the loop follow the merged unit unmapped/support/BGSDebris_25f3f0 (0x25f3f0, CC0-1.0); the optional callback follows PopFront of the merged unit unmapped/support/TESRegionGrassObjectList_254f10 (0x254f10).
#include "BGSDebris_25ff60.h"

// Not compared: defined so that the compiler emits the tables and, beside them, the deleting destructor that is compared.
BGSDebris::BGSDebris() {}

// Destroys the debris entries one by one until the list is empty.
BGSDebris::~BGSDebris()
{
    while (!IsListEmpty(data)) {
        delete data.m_item;
        PopListFront<BGSDebrisData*>(data, nullptr, nullptr);
    }
}
