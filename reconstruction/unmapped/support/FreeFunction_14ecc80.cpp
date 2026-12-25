// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x14ecc80 Function14ecc80
// CI hash: 0x14ecc80 ?Function14ecc80@@YAXM@Z
// Adapted bodies: none.
#include "FreeFunction_14ecc80.h"

#include <cmath>

// Stores the tangent of half the angle over that of half the default field of view.
void Function14ecc80(float a_fov)
{
    const float halfAngle = a_fov * kHalfDegree;
    g_fovScale20d9230 = std::sin(halfAngle) / std::cos(halfAngle) * kDefaultFactor;
}
