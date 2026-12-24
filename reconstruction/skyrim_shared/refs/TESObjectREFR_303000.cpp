// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x303000 TESObjectREFR_303000::SetOppositeEnableState
// CI hash: 0x303000 ?SetOppositeEnableState@TESObjectREFR_303000@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#include "TESObjectREFR_303000.h"

// Sets or clears the first flag of the enable state parent entry, if the reference has one.
void TESObjectREFR_303000::SetOppositeEnableState(bool a_opposite)
{
    extraList.Function1657c0(a_opposite);
}
