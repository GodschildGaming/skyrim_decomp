// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x813080 Function813080
// Adapted bodies: none.
#include "FreeFunction_813080.h"

// Returns gSentinel_813080 when *a_value is 15, otherwise scales *a_value as float by gScale_813080.
float Function813080(const std::uint8_t* a_value)
{
    const std::uint8_t value = *a_value;
    if (value == 15u) {
        return gSentinel_813080;
    }
    return static_cast<float>(value) * gScale_813080;
}
