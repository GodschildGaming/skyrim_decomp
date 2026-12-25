// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1586460 Function1586460
// Adapted bodies: none
#include "FreeFunction_1586460.h"

// Computes the non-negative remainder of a_value modulo a_modulus.
std::uint32_t Function1586460(void* a_unused, std::int32_t a_value, std::uint32_t a_modulus)
{
    (void)a_unused;
    if (a_value < 0) {
        const std::int32_t absValue = a_value < 0 ? -a_value : a_value;
        return (static_cast<std::uint32_t>(absValue) * (a_modulus - 1u)) % a_modulus;
    }
    return static_cast<std::uint32_t>(a_value) % a_modulus;
}
