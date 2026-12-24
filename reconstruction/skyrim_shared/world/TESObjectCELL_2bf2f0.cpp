// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2bf2f0 TESObjectCELL_2bf2f0::SetAcousticSpace
// CI hash: 0x2bf2f0 ?SetAcousticSpace@TESObjectCELL_2bf2f0@@QEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#include "TESObjectCELL_2bf2f0.h"

// Stores the acoustic space of the cell in its extra data; null removes the entry.
void TESObjectCELL_2bf2f0::SetAcousticSpace(void* a_value)
{
    extraList.Set_16f6c0(a_value);
}
