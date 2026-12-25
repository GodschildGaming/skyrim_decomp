// Source exposure: mixed (the pinned image listing and its run-time type information; the included headers bshavok/hkArray.h and bshavok/hkReferencedObject_aa26b0.h, which draw on community declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb11030 hkbHandIkControlsModifier_b11030::Vfunc07
// CI hash: 0xb11030 ?Vfunc07@hkbHandIkControlsModifier_b11030@@UEAAXXZ
// Adapted bodies: none.
#include "hkbHandIkControlsModifier_b11030.h"

// For each entry of unk50 whose unk30 is set, drops that reference and clears unk30.
void hkbHandIkControlsModifier_b11030::Vfunc07()
{
    for (int i = 0; i < unk50._size; ++i) {
        if (unk50._data[i].unk30) {
            unk50._data[i].unk30->RemoveReference();
            unk50._data[i].unk30 = nullptr;
        }
    }
}
