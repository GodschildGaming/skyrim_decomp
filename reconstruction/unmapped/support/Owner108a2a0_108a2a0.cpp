// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the counted object comes from unmapped/support/Owner10ad2b0_10ad2b0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x108a2a0 Owner108a2a0::ReleaseShapeOwner
// CI hash: 0x108a2a0 ?ReleaseShapeOwner@Owner108a2a0@@QEAAXXZ
// Adapted bodies: the release of the counted object, from its twin 0x10ad2b0 (reconstruction/unmapped/support/Owner10ad2b0_10ad2b0.cpp).
#include "Owner108a2a0_108a2a0.h"

#include <intrin.h>

// Drops one reference on the wrapper of the child shape, under its own allocation context.
void Owner108a2a0::ReleaseShapeOwner()
{
    AutoMemContext context(0x35);
    ShapeWithPart108a2a0* shape = provider ? provider->GetShape() : nullptr;
    if (shape && shape->counted10) {
        Counted10ad2b0* counted = shape->counted10;
        // The count is updated with the interlocked intrinsic.
        const long previous = _InterlockedExchangeAdd(&counted->refCount, -1);
        if (previous == 1) {
            counted->Slot01();
        }
    }
}
