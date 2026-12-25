// Source exposure: mixed (the pinned image listing; CrashLogger PDB hints through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7fe350 FlameProjectile_7fe350::GetPosition
// CI hash: 0x7fe350 ?GetPosition@FlameProjectile_7fe350@@QEAAXAEAUNiPoint3@@@Z
// Adapted bodies: none
#include "FlameProjectile_7fe350.h"

// Reads the position of the shape phantom; without a phantom the output stays as it is.
void FlameProjectile_7fe350::GetPosition(NiPoint3& a_position)
{
    if (shapePhantom) {
        Transform7fe350 transform;
        GetTransform805070(shapePhantom, &transform);
        a_position.x = transform.translate.x;
        a_position.y = transform.translate.y;
        a_position.z = transform.translate.z;
    }
}
