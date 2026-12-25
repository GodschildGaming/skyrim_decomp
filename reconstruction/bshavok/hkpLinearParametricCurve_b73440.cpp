// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb73440 hkpLinearParametricCurve::TransformPoints
// CI hash: 0xb73440 ?TransformPoints@hkpLinearParametricCurve@@UEAAXAEBUhkTransform@@@Z
// Adapted bodies: none.
#include "hkpLinearParametricCurve_b73440.h"

// Moves the whole curve.
void hkpLinearParametricCurve::TransformPoints(const hkTransform& a_transform)
{
    const int numPoints = points._size;
    for (int i = 0; i < numPoints; i++) {
        SetTransformedPosition(points._data[i], a_transform, points._data[i]);
    }
}
