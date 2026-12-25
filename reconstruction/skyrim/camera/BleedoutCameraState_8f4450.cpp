// Source exposure: mixed (public community declarations and pinned-image analysis).
// Code origin: the body and the pointer destructor follow the merged unit FurnitureCameraState_8f6890; the class layout is from the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f4450 BleedoutCameraState::Function8f4450
// CI hash: 0x8f4450 ?Function8f4450@BleedoutCameraState@@QEAAXAEAVNiQuaternion@@M@Z
// Adapted bodies: FurnitureCameraState::GetRotation and ActorPointer::~ActorPointer, from skyrim/camera/FurnitureCameraState_8f6890.cpp
#include "BleedoutCameraState_8f4450.h"

// Writes the camera rotation from the pitch and a yaw. With the current-heading flag the yaw is the heading of the actor the
// camera follows (zero when there is none) plus the stored yaw; otherwise it is the given extra yaw plus the random heading.
void BleedoutCameraState::Function8f4450(NiQuaternion& a_result, float a_yawOffset)
{
    if (!useCurrentHeading) {
        a_result.FromEulerAnglesXYZ(pitch, 0.0F, a_yawOffset + randHeading);
    } else {
        ActorPointer target{ nullptr };
        float heading;
        if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
            heading = target.pointer->GetHeading(false);
        } else {
            heading = 0.0F;
        }
        a_result.FromEulerAnglesXYZ(pitch, 0.0F, heading + yaw);
    }
}
