// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2bcd50 TESObjectCELL_2bcd50::ClearLand
// CI hash: 0x2bcd50 ?ClearLand@TESObjectCELL_2bcd50@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectCELL_2bcd50.h"

// Forgets the land record of the cell.
void TESObjectCELL_2bcd50::ClearLand()
{
    cellLand = nullptr;
}
