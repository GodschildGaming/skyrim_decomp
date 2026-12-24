// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e4900 TESObjectREFR_2e4900::SetIgnoredBySandbox
// CI hash: 0x2e4900 ?SetIgnoredBySandbox@TESObjectREFR_2e4900@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#include "TESObjectREFR_2e4900.h"

// Adds or removes the extra data entry that makes sandboxing actors ignore this reference.
void TESObjectREFR_2e4900::SetIgnoredBySandbox(bool a_ignored)
{
    extraList.MarkIgnoredBySandbox(a_ignored);
}
