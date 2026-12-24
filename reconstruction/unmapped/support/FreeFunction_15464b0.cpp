// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xaa3a60 (unmapped/support/FreeFunction_aa3a60); the second argument is 32 bits wide and returned unchanged.
// SPDX-License-Identifier: CC0-1.0
// 0x15464b0 Function15464b0
// CI hash: 0x15464b0 ?Function15464b0@@YAIII@Z
// Adapted bodies: the compared body, from its twin 0xaa3a60 (unmapped/support/FreeFunction_aa3a60.cpp).
#include "FreeFunction_15464b0.h"

// Returns the second argument unchanged.
std::uint32_t Function15464b0(std::uint32_t a_unused, std::uint32_t a_value)
{
    return a_value;
}
