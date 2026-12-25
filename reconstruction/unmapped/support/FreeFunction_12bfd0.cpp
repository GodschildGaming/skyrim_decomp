// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12bfd0 Function12bfd0
// Adapted bodies: none
#include "FreeFunction_12bfd0.h"

// Copies the first element at a_begin into *a_out and forwards the element count to Helper_12bd30.
// NOTE: original dereferences a_begin and a_out without null checks.
void* Function12bfd0(const std::uint64_t* a_begin, const std::uint64_t* a_end, std::uint64_t* a_out)
{
    *a_out = *a_begin;
    return Helper_12bd30(const_cast<std::uint64_t*>(a_begin), 0u, a_end - a_begin);
}
