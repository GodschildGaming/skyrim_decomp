// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf1eaf0 Functionf1eaf0
// Adapted bodies: none.
#include "FreeFunction_f1eaf0.h"

// Returns the median of values40[a_low], values40[(a_low + a_high) >> 1], and values40[a_high].
// NOTE: original function does not check a_array or values40 for null or bound indices.
float Functionf1eaf0(const Array_f1eaf0* a_array, std::int32_t a_low, std::int32_t a_high)
{
    const float* const values = a_array->values40;
    const float low = values[a_low];
    const float mid = values[(a_low + a_high) >> 1];
    const float high = values[a_high];
    if (low < mid) {
        if (mid < high) {
            return mid;
        }
        if (low < high) {
            return high;
        }
        return low;
    }
    if (low < high) {
        return low;
    }
    if (mid < high) {
        return high;
    }
    return mid;
}
