// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: the loop adapted from the merged twin unmapped/support/FreeFunction_8dd9a0.cpp; the rest original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x822d20 BSTArray<CombatSearchLocation>::ConstructRange
// CI hash: 0x822d20 ?ConstructRange@?$BSTArray@UCombatSearchLocation@@@@QEAAXII@Z
// Adapted bodies: the loop, from the twin 0x8dd9a0 (reconstruction/unmapped/support/FreeFunction_8dd9a0.cpp)
#include "CombatSearchLocation_822d20.h"

// The array's resize (0x822fa0) calls this for the elements it adds.
template void BSTArray<CombatSearchLocation>::ConstructRange(std::uint32_t a_first, std::uint32_t a_count);
