// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x109b030 bhkCharacterController::GetTransformImpl
// Adapted bodies: none
#include "bhkCharacterController_109b030.h"

// Copies translation and rotation from the underlying rigid body into outTransform.
void bhkCharacterController::GetTransformImpl(Transform4x3& outTransform) const
{
    outTransform.translation = GetBody()->translation;
    outTransform.rotation = GetBody()->rotation;
}
