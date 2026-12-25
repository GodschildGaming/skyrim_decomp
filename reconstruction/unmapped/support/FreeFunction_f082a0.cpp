// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf082a0 Functionf082a0
// Adapted bodies: none
#include "FreeFunction_f082a0.h"

// Return the byte entry at [a_i][a_j][a_k] in g_tableF082a0.
std::uint8_t Functionf082a0(std::uint32_t a_i, std::uint32_t a_j, std::uint32_t a_k)
{
    return g_tableF082a0[a_i][a_j][a_k];
}
