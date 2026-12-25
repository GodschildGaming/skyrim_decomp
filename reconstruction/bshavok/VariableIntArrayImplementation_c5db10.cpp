// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc5db10 VariableIntArrayImplementation_c5db10::~VariableIntArrayImplementation_c5db10
// CI hash: 0xc5db10 ??1VariableIntArrayImplementation_c5db10@@UEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "VariableIntArrayImplementation_c5db10.h"

// Gives the memory of both arrays back to the allocator.
VariableIntArrayImplementation_c5db10::~VariableIntArrayImplementation_c5db10()
{
    ints.ClearAndDeallocate(*allocator);
    int64s.ClearAndDeallocate(*allocator);
}
