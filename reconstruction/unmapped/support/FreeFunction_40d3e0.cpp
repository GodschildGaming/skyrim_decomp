// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x40d3e0 Function40d3e0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_40d3e0.h"

// Evaluates a symmetric trapezoidal blend weight from a curve's inner, outer, and current time values.
float Function40d3e0(const Curve_40d3e0* a_curve)
{
    const float period = g_period_40d3e0;
    const float cur = a_curve->currentCC;
    const float inner = a_curve->innerB0;
    const float outer = a_curve->outerB4;
    const float highInner = period - inner;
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
