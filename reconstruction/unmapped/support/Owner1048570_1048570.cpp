// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the counted object and its link come from unmapped/support/Owner10ad2b0_10ad2b0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1048570 Owner1048570::ReleaseShapeOwner
// CI hash: 0x1048570 ?ReleaseShapeOwner@Owner1048570@@QEAAXXZ
// Adapted bodies: the release of the counted object, from its twin 0x10ad2b0 (reconstruction/unmapped/support/Owner10ad2b0_10ad2b0.cpp).
#include "Owner1048570_1048570.h"

#include <intrin.h>

// Drops one reference on the counted object behind the body's shape, under its own allocation context.
void Owner1048570::ReleaseShapeOwner()
{
    AutoMemContext context(0x35);
    const Collidable1048570* collidable = GetCollidable();
    if (collidable && collidable->shape && collidable->shape->counted10) {
        Counted10ad2b0* counted = collidable->shape->counted10;
        // The count is updated with the interlocked intrinsic.
        const long previous = _InterlockedExchangeAdd(&counted->refCount, -1);
        if (previous == 1) {
            counted->Slot01();
        }
    }
}
