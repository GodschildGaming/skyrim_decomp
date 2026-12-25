// Source exposure: mixed (the pinned image listing; CrashLogger PDB hints through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// FlameProjectile_7fe350: STANDIN GUESS(low); the class FlameProjectile of FlameProjectile_7fe2f0.h, which does not declare the member below
// FlameProjectile_7fe350::GetPosition, a_position, Transform7fe350, Transform7fe350::rotate, Transform7fe350::translate, Transform7fe350::scale, GetTransform805070, a_phantom, a_transform: GUESS(low); 0x805070 writes a rotation of nine floats, then a position in game units
#pragma once

#include <cstddef>

#include "FlameProjectile_7fe2f0.h"

// A rotation, a position and a scale; only the position starts out set.
struct Transform7fe350
{
    Transform7fe350()
    {
        translate.x = 0.0f;
        translate.y = 0.0f;
        translate.z = 0.0f;
    }

    float    rotate[9];  // 00
    NiPoint3 translate;  // 24
    float    scale;      // 30
};
static_assert(offsetof(Transform7fe350, translate) == 0x24, "Transform7fe350::translate offset");

void GetTransform805070(bhkSimpleShapePhantom* a_phantom, Transform7fe350* a_transform);  // compared callee: 0x805070

class FlameProjectile_7fe350 : public Projectile
{
public:
    void GetPosition(NiPoint3& a_position);  // compared: 0x7fe350
};
