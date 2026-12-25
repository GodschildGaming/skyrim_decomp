// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x105df40 CollisionObject_105df40::GetShapeRadius
// CI hash: 0x105df40 ?GetShapeRadius@CollisionObject_105df40@@QEBAMXZ
// Adapted bodies: none.
#include "CollisionObject_105df40.h"

// Returns the radius of the body's shape in game units, or zero without a shape.
float CollisionObject_105df40::GetShapeRadius() const
{
    float radius = 0.0f;
    if (holder) {
        radius = Shape_105df40::GetRadius(holder->GetShape());
    }
    return radius * kGameUnitsPerMetre;
}
