// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x40d470 Function40d470
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_40d470.h"

// Evaluates a symmetric trapezoidal blend weight from a curve's inner threshold, ramp width, and current value.
float Function40d470(const Curve_40d470* a_curve)
{
    const float period = g_period_40d470;
    const float inner = a_curve->innerB4;
    const float cur = a_curve->currentCC;
    const float highInner = period - inner;
    const float outer = inner - a_curve->widthB8;
    const float highOuter = period - outer;

    if (cur > period) {
        return 0.0f;
    }
    if (cur <= inner && cur >= outer) {
        return (cur - outer) / (inner - outer);
    }
    if (cur >= highInner && cur <= highOuter) {
        return (highOuter - cur) / (highOuter - highInner);
    }
    if (cur > inner && cur < highInner) {
        return 1.0f;
    }
    return 0.0f;
}
