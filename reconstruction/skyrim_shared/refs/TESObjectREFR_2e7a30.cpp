// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e7a30 TESObjectREFR_2e7a30::SetAction
// CI hash: 0x2e7a30 ?SetAction@TESObjectREFR_2e7a30@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#include "TESObjectREFR_2e7a30.h"

// Stores the action flags of the reference in its extra data.
void TESObjectREFR_2e7a30::SetAction(std::uint32_t a_action)
{
    SetAction_170980(&extraList, a_action);
}
