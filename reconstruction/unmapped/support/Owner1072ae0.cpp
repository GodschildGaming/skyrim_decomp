// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1072ae0 Owner1072ae0::Function1072ae0
// CI hash: 0x1072ae0 ?Function1072ae0@Owner1072ae0@@QEAAXXZ
#include "Owner1072ae0.h"

// guess: wakes all bodies.
void Owner1072ae0::Function1072ae0()
{
    const int count = unk50 ? unk50->unk40->unk30 : 0;
    for (int i = 0; i < count; ++i) {
        // NOTE: original does not test the body, although there may be none
        unk50->Get(unk50->unk30[i])->Functionb4aff0();
    }
}
