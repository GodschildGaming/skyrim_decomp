// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10ae1d0 Owner10ae1d0::Function10ae1d0
// CI hash: 0x10ae1d0 ?Function10ae1d0@Owner10ae1d0@@QEAAXM@Z
#include "Owner10ae1d0.h"

// Scales the corners and the distances of the planes.
void Owner10ae1d0::Function10ae1d0(float a_scale)
{
    for (int i = 0; i < unk08.unk08; ++i) {
        // the listing scales the four numbers of a corner at once
        unk08.unk00[i].unk00 = _mm_mul_ps(unk08.unk00[i].unk00, _mm_set1_ps(a_scale));
    }
    for (int i = 0; i < unk18.unk08; ++i) {
        unk18.unk00[i].unk0C = a_scale * unk18.unk00[i].unk0C;
    }
}
