// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2bf330 TESImageSpace*TESObjectCELL_2bf330::GetImageSpace
// CI hash: 0x2bf330 ?GetImageSpace@TESObjectCELL_2bf330@@QEAAPEAVTESImageSpace@@XZ
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#include "TESObjectCELL_2bf330.h"

// Returns the image space kept in the extra data of the cell, or null.
TESImageSpace*TESObjectCELL_2bf330::GetImageSpace()
{
    return extraList.Function16fa80();
}
