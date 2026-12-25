// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x256450 Function256450
// CI hash: 0x256450 ?Function256450@@YA_NPEAVTarget_256450@@AEBUVector_256450@@E_N@Z
// Adapted bodies: none.
#include "FreeFunction_256450.h"

// Passes the point on, divided by its divisor unless that is zero.
bool Function256450(Target_256450* a_target, const Vector_256450& a_point, std::uint8_t a_mode, bool a_flag)
{
    if (a_point.w != 0.0f) {
        return Function256520(a_target, a_point.x / a_point.w, a_point.y / a_point.w, a_mode, a_flag);
    }
    return Function256520(a_target, a_point.x, a_point.y, a_mode, a_flag);
}
