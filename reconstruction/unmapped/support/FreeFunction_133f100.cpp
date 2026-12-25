// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133f100 Function133f100
// Adapted bodies: none.
#include "FreeFunction_133f100.h"

// Stores a_value * 10000000 into a_out->value00 and returns a_out.
// NOTE: original function does not check a_out for null.
Scaled_133f100* Function133f100(Scaled_133f100* a_out, std::int64_t a_value)
{
    a_out->value00 = a_value * 10000000;
    return a_out;
}
