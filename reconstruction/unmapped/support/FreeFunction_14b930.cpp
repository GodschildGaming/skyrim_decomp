// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14b930 Function14b930
// Adapted bodies: none
#include "FreeFunction_14b930.h"

// Decrements value18C when it is non-positive and returns the resulting value.
// NOTE: dereferences a_counter without a null check.
std::int32_t Function14b930(Counter14b930* a_counter)
{
    std::int32_t value = a_counter->value18C;
    if (value <= 0) {
        value -= 1;
        a_counter->value18C = value;
    }
    return value;
}
