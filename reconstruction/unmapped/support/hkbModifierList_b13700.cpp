// Source exposure: mixed (the pinned image listing and its run-time type information; the included headers bshavok/hkArray.h and bshavok/hkStringPtr_aa77f0.h, which draw on community declarations and CrashLogger PDB names, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb13700 hkbModifierList_b13700::Vfunc0A
// CI hash: 0xb13700 ?Vfunc0A@hkbModifierList_b13700@@UEAA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "hkbModifierList_b13700.h"

// True when no entry of unk50 is null; otherwise gives a_errorString the text g_unk19e49d8 and returns false.
bool hkbModifierList_b13700::Vfunc0A(hkStringPtr& a_errorString)
{
    for (int i = 0; i < unk50._size; ++i) {
        if (!unk50._data[i]) {
            a_errorString.ctor_1409cb860(g_unk19e49d8);
            return false;
        }
    }
    return true;
}
