// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf6f310 Functionf6f310
// Adapted bodies: none.
#include "FreeFunction_f6f310.h"

// Sample strided keys, clamping outside the time range and using a fallback for empty input.
Value_f6f310* Functionf6f310(Value_f6f310* result, float time, const Key_f6f310* keys,
                       unsigned mode, unsigned count, std::uint8_t stride)
{
    if (count) {
        if (!(time >= keys->time_f6f310)) {
            *result = keys->value_f6f310;
            return result;
        }
        const auto* last = reinterpret_cast<const Key_f6f310*>(
            reinterpret_cast<const std::uint8_t*>(keys) + (count - 1) * stride);
        if (time > last->time_f6f310) {
            *result = last->value_f6f310;
        } else {
            unsigned index = 0;
            Interpolate_f6f310(result, time, keys, mode, count, &index, stride);
        }
    } else {
        *result = fallback_f6f310;
    }
    return result;
}
