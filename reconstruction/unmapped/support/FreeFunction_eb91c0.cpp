// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb91c0 Functioneb91c0
// Adapted bodies: none
#include "FreeFunction_eb91c0.h"

// Returns the 16-byte element index of a_elem relative to spans1B8[a_spanIndex].base10.
// NOTE: assumes a_owner and spans1B8 are non-null.
std::uint32_t Functioneb91c0(const OwnerEb91c0* a_owner, std::uint64_t a_spanIndex, std::uintptr_t a_elem)
{
    return static_cast<std::uint32_t>((a_elem - a_owner->spans1B8[a_spanIndex].base10) / sizeof(ElemEb91c0));
}
