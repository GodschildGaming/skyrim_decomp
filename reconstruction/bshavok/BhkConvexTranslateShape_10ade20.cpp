// Source exposure: mixed (the image's run-time type information; community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x10ad280 (reconstruction/bshavok/BhkConvexTransformShape_10ad280.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ade20 BhkConvexTranslateShape::Function10ade20
// Adapted bodies: the compared body, from its twin 0x10ad280 (reconstruction/bshavok/BhkConvexTransformShape_10ad280.cpp, same change)
#include "BhkConvexTranslateShape_10ade20.h"

// Adds a reference to the wrapper of the child shape, when there is one.
void BhkConvexTranslateShape::Function10ade20()
{
    if (referencedObject && referencedObject->childShape) {
        // The physics shape keeps its wrapper as a plain number.
        auto* child = reinterpret_cast<bhkShape*>(referencedObject->childShape->userData);
        if (child) {
            child->IncRefCount();
        }
    }
}
