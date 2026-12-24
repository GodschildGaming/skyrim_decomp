// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: under the default recipe the float absolute value is widened to double.
// 0x120ff20 Function_120ff20
// CI hash: 0x120ff20 ?Function_120ff20@@YAXMMAEAM0@Z
// Adapted bodies: none
#include "FreeFunction_120ff20.h"

#include <cfloat>
#include <cmath>
// The mean speed while stopping is the first speed plus half the change.
constexpr float kHalf = 0.5f;

// Gives the stopping time and distance, or the largest float for both when nothing slows the motion.
void Function_120ff20(float a_speed, float a_deceleration, float& a_outTime, float& a_outDistance)
{
    const float change = -a_speed;
    if (a_deceleration > 0.0f) {
        const float time = std::fabs(change) / a_deceleration;
        a_outTime = time;
        a_outDistance = (change * kHalf + a_speed) * time;
    } else {
        a_outTime = FLT_MAX;
        a_outDistance = FLT_MAX;
    }
}
