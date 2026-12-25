// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe06ca0 Functione06ca0
// Adapted bodies: none
#include "FreeFunction_e06ca0.h"

// Appends a_value to a_self->entries and returns the resulting entry count truncated to 32 bits.
std::uint32_t Functione06ca0(Ownere06ca0* a_self, const Elemente06ca0& a_value)
{
    a_self->entries.PushBack(a_value);
    return static_cast<std::uint32_t>(a_self->entries.size);
}
