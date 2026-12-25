// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb72fd0 hkpLinearParametricCurve::GetLengthFromStart
// CI hash: 0xb72fd0 ?GetLengthFromStart@hkpLinearParametricCurve@@UEBAMM@Z
// Adapted bodies: none.
#include "hkpLinearParametricCurve_b72fd0.h"

// The whole pieces before the parameter and the part of the last one.
float hkpLinearParametricCurve::GetLengthFromStart(float a_t) const
{
    std::int32_t index = FloorToInt(a_t);
    float        length;
    if (index >= points._size - 1) {
        index = points._size - 1;
        length = distance._data[index] - distance._data[index - 1];
    } else {
        if (index < 0) {
            index = 0;
        }
        length = distance._data[index + 1] - distance._data[index];
    }
    return (a_t - static_cast<float>(index)) * length + distance._data[index];
}
