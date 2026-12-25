// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1185580 Function1185580
// Adapted bodies: none
#include "FreeFunction_1185580.h"

// Returns true when an aligned allocation of a_size bytes fits within [a_addr, a_addr + a_space].
bool Function1185580(void* a_unused, std::uintptr_t a_addr, std::size_t a_size, std::size_t a_align, std::size_t a_space)
{
    (void)a_unused;
    const std::uintptr_t aligned = (a_addr + (a_align - 1)) & ~(a_align - 1);
    return aligned + a_size <= a_addr + a_space;
}
