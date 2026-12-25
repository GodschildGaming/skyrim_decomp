// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; through hkBool.h, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation and CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab4e20 Functionab4e20
// CI hash: 0xab4e20 ?Functionab4e20@@YA?AUhkBool@@AEBU?$hkArray@UEntryab4e20@@@@0@Z
// Adapted bodies: none.
#include "FreeFunction_ab4e20.h"

// Says whether two arrays have the same length and equal entries at every place.
hkBool Functionab4e20(const hkArray<Entryab4e20>& a_left, const hkArray<Entryab4e20>& a_right)
{
    if (a_left._size != a_right._size) {
        return false;
    }
    const Entryab4e20* left = a_left._data;
    const Entryab4e20* right = a_right._data;
    for (; left < a_left._data + a_left._size; ++left, ++right) {
        if (!(*left == *right)) {
            return false;
        }
    }
    return true;
}
