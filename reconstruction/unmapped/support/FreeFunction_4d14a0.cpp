// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4d14a0 Function4d14a0
// Adapted bodies: none.
#include "FreeFunction_4d14a0.h"

// Compares *a_outer->inner00->value28 with *a_value.
// NOTE: original function does not check a_outer, inner00, value28, or a_value for null.
bool Function4d14a0(const Outer_4d14a0* a_outer, const std::uint32_t* a_value)
{
    return *a_outer->inner00->value28 == *a_value;
}
