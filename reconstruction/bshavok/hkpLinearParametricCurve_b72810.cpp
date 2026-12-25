// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb72810 hkpLinearParametricCurve::GetPoint
// CI hash: 0xb72810 ?GetPoint@hkpLinearParametricCurve@@UEBAXMAEAUhkVector4@@@Z
// Adapted bodies: none.
#include "hkpLinearParametricCurve_b72810.h"

// Between two corners the curve is straight.
void hkpLinearParametricCurve::GetPoint(float a_t, hkVector4& a_pointOut) const
{
    std::int32_t index;
    if (!(a_t >= 0.0f)) {
        index = 0;
    } else {
        index = FloorToInt(a_t);
    }
    const __m128 fraction = _mm_set1_ps(a_t - static_cast<float>(index));  // the same fraction in every lane
    if (index + 1 < points._size) {
        a_pointOut.quad = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), fraction), points._data[index].quad),  // blends all lanes at once
            _mm_mul_ps(points._data[index + 1].quad, fraction));  // blends all lanes at once
    } else {
        a_pointOut = points._data[index];
    }
}
