// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc62670 VariableIntArrayImplementation_c5db10::reserve
// CI hash: 0xc62670 ?reserve@VariableIntArrayImplementation_c5db10@@UEAAXH@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "VariableIntArrayImplementation_c5db10_c62670.h"

// Makes room for a_count values in the storage that is in use.
void VariableIntArrayImplementation_c5db10::reserve(int a_count)
{
    switch (mode) {
    case kModeInt:
        ints.Reserve(allocator, a_count);
        break;
    case kModeInt64:
        int64s.Reserve(allocator, a_count);
        break;
    }
}
