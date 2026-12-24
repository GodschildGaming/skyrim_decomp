// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xaa00d0 Markeraa00d0::Markaa00d0
// CI hash: 0xaa00d0 ?Markaa00d0@Markeraa00d0@@QEAAPEAPEAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Markeraa00d0.h"

// Marks every element with state 2, sets the second flag alone and returns the first block.
void** Markeraa00d0::Markaa00d0()
{
    const std::int32_t count = shape->count;
    for (std::int32_t i = 0; i < count; ++i) {
        states.Ataa00d0(i) = 2;
    }
    unk38 = false;
    unk39 = true;
    return unk08;
}
