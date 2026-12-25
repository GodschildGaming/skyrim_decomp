// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd0dfc0 Functiond0dfc0
// Adapted bodies: none.

#include "FreeFunction_d0dfc0.h"

#include <cmath>

// Converts a script value to a 32-bit signed integer following ECMA-262 ToInt32 semantics.
std::int32_t Functiond0dfc0(const Value_d0dfc0* a_val)
{
    // NOTE: original dereferences a_val without null check.
    if (a_val->type00 == 4u) {
        return a_val->int08;
    }

    double num = ToNumber_d0dfc0(a_val);
    if (num == 0.0) {
        return 0;
    }

    union {
        double d;
        std::uint64_t u;
    } bits;
    bits.d = num;
    if ((bits.u & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL) {
        return 0;
    }

    if (num >= -2147483648.0 && num <= 2147483647.0) {
        return static_cast<std::int32_t>(num);
    }

    double mag = std::fmod(std::floor(std::fabs(num)), 4294967296.0);
    std::int32_t res = static_cast<std::int32_t>(static_cast<std::int64_t>(mag));
    return (num < 0.0) ? -res : res;
}
