// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x1089fe0 (reconstruction/bshavok/bhkBvTreeShape_1089fe0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x108a170 bhkBvTreeShape_108a170::Func53
// CI hash: 0x108a170 ?Func53@bhkBvTreeShape_108a170@@UEAA_NAEBUShapeParameters@@@Z
// Adapted bodies: the walk to the child shape, from the merged 0x1089fe0 (reconstruction/bshavok/bhkBvTreeShape_1089fe0.cpp)
#include "bhkBvTreeShape_108a170.h"

// Asks the child shape in the tree's container; without one, falls back to the base class.
bool bhkBvTreeShape_108a170::Func53(const ShapeParameters& a_parameters)
{
    const hkpShape* havokShape = GetHavokShape();
    if (havokShape) {
        const auto* container = static_cast<const hkpShapeContainer*>(havokShape->GetContainer());
        const auto* collection = static_cast<const hkpShapeCollection*>(container);
        if (collection) {
            // The Havok shape keeps the engine's shape object in its user data.
            auto* child = reinterpret_cast<bhkShape_108a170*>(collection->userData);
            if (child) {
                return child->Func53(a_parameters);
            }
        }
    }
    return bhkShape_108a170::Func53(a_parameters);
}
