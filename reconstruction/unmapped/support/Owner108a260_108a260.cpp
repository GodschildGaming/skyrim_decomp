// Source exposure: mixed (the pinned image listing; through Owner108a2a0_108a2a0.h, names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the views of the shapes come from unmapped/support/Owner108a2a0_108a2a0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x108a260 Owner108a260::AddShapeOwner
// CI hash: 0x108a260 ?AddShapeOwner@Owner108a260@@QEAAXXZ
// Adapted bodies: none.
#include "Owner108a260_108a260.h"

#include <intrin.h>

// Adds one reference on the wrapper of the child shape.
void Owner108a260::AddShapeOwner()
{
    ShapeWithPart108a2a0* shape = provider ? provider->GetShape() : nullptr;
    if (shape && shape->counted10) {
        // The count is updated with the interlocked intrinsic.
        _InterlockedIncrement(&shape->counted10->refCount);
    }
}
