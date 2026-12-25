// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x2a07b0 GetWindVector
// CI hash: 0x2a07b0 ?GetWindVector@@YAXMMAEAVNiPoint3@@@Z
// Adapted bodies: none
#include "FreeFunction_2a07b0.h"

// Stores in a_out the vector of the length a_speed that points along the angle a_angle in the ground plane.
void GetWindVector(float a_speed, float a_angle, NiPoint3& a_out)
{
    a_out = g_zeroPoint331c458;
    a_out.x = std::cos(a_angle);
    a_out.y = std::sin(a_angle);
    a_out.x *= a_speed;
    a_out.y *= a_speed;
    a_out.z *= a_speed;
}
