// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x396780 Function396780
// Adapted bodies: none
#include "FreeFunction_396780.h"

// Returns true when both q00 and b08 match between a_lhs and a_rhs.
bool Function396780(const Key396780* a_lhs, const Key396780* a_rhs)
{
    return a_lhs->q00 == a_rhs->q00 && a_lhs->b08 == a_rhs->b08;
}
