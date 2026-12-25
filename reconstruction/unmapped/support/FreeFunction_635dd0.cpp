// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x635dd0 Function635dd0
// Adapted bodies: none
#include "FreeFunction_635dd0.h"

// Compares the unsigned sum of val14, val10, and val08 between a_lhs and a_rhs (returns -1, 0, or 1).
std::int32_t Function635dd0(const Item635dd0* a_lhs, const Item635dd0* a_rhs)
{
    const std::uint32_t lhsSum = a_lhs->val14 + a_lhs->val10 + a_lhs->val08;
    const std::uint32_t rhsSum = a_rhs->val14 + a_rhs->val10 + a_rhs->val08;
    if (lhsSum > rhsSum) {
        return -1;
    }
    return (lhsSum < rhsSum) ? 1 : 0;
}
