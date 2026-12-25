// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1185d60 Function1185d60
// Adapted bodies: none
#include "FreeFunction_1185d60.h"

// Rounds a_value up to the next multiple of the power-of-two a_alignment.
std::uint64_t Function1185d60(void* a_unused, std::uint64_t a_value, std::uint64_t a_alignment)
{
    (void)a_unused;
    return (a_value + (a_alignment - 1u)) & ~(a_alignment - 1u);
}
