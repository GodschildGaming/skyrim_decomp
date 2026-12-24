// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x302040 TESObjectREFR_302040::SetRandomTeleportMarker
// CI hash: 0x302040 ?SetRandomTeleportMarker@TESObjectREFR_302040@@QEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#include "TESObjectREFR_302040.h"

// Stores the random teleport marker of the reference in its extra data; null removes the entry.
void TESObjectREFR_302040::SetRandomTeleportMarker(void* a_marker)
{
    extraList.Set_166e70(a_marker);
}
