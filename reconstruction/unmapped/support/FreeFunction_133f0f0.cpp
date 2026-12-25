// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133f0f0 Function133f0f0
// Adapted bodies: none
#include "FreeFunction_133f0f0.h"

// Stores a_count * 10000 into *a_out and returns a_out.
std::int64_t* Function133f0f0(std::int64_t* a_out, std::int64_t a_count)
{
    *a_out = a_count * 10000;
    return a_out;
}
