// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc60440 VariableIntArrayImplementation_c5db10::clear
// CI hash: 0xc60440 ?clear@VariableIntArrayImplementation_c5db10@@UEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "VariableIntArrayImplementation_c5db10_c60440.h"

// Empties the array and goes back to storing 32-bit values; only the 64-bit storage is given back.
void VariableIntArrayImplementation_c5db10::clear()
{
    ints._size = 0;
    int64s.ClearAndDeallocate(*allocator);
    mode = kModeInt;
    unk40 = false;
}
