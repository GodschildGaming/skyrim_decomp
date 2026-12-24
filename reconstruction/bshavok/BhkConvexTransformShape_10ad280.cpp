// Source exposure: mixed (the image's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ad280 BhkConvexTransformShape::Function10ad280
// Adapted bodies: none
#include "BhkConvexTransformShape_10ad280.h"

// Adds a reference to the wrapper of the child shape, when there is one.
void BhkConvexTransformShape::Function10ad280()
{
    if (referencedObject && referencedObject->childShape) {
        // The physics shape keeps its wrapper as a plain number.
        auto* child = reinterpret_cast<bhkShape*>(referencedObject->childShape->userData);
        if (child) {
            child->IncRefCount();
        }
    }
}
