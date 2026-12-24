// Source exposure: mixed (the pinned image listing; community and sibling names through the included merged header).
// Code origin: written from the pinned image listing after its twin 0x252ba0 (skyrim_shared/world/TESRegionDataObjects.cpp); the class and the member are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a7740 TESConditionItem_4a7740::SetObject
// CI hash: 0x4a7740 ?SetObject@TESConditionItem_4a7740@@QEAAXE@Z
// Adapted bodies: the compared body, from its twin 0x252ba0 (skyrim_shared/world/TESRegionDataObjects.cpp)
#include "TESConditionItem_4a7740.h"

// Stores which object the condition runs on.
void TESConditionItem_4a7740::SetObject(std::uint8_t a_value)
{
    Data.eObject = a_value;
}
