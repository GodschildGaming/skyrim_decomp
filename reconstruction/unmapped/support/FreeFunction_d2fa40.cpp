// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd2fa40 Functiond2fa40
// Adapted bodies: none
#include "FreeFunction_d2fa40.h"

// Computes a SWAR nibble-sum expression over a_value and adds its quotient by 255.
std::uint32_t Functiond2fa40(std::uint32_t a_value)
{
    a_value = (a_value & 0x55555555u) + ((a_value >> 1) & 0x55555555u);
    a_value = (a_value & 0x33333333u) + ((a_value >> 2) & 0x33333333u);
    a_value = (a_value & 0x0F0F0F0Fu) + ((a_value >> 4) & 0x0F0F0F0Fu);
    return a_value + (a_value / 255u);
}
