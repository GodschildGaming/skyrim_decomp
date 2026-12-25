// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1561b40 Function1561b40
// Adapted bodies: none
#include "FreeFunction_1561b40.h"

// Returns -1 when a_lhs < a_rhs (unsigned), or 1 otherwise.
std::int32_t Function1561b40(std::uint32_t a_lhs, std::uint32_t a_rhs)
{
    return (a_lhs < a_rhs) ? -1 : 1;
}
