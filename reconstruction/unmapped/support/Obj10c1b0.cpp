// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10c1b0 Obj10c1b0::Function10c1b0
// CI hash: 0x10c1b0 ?Function10c1b0@Obj10c1b0@@SAIII@Z
// Adapted bodies: none.
#include "Obj10c1b0.h"

// Returns the smaller of two unsigned values.
std::uint32_t Obj10c1b0::Function10c1b0(std::uint32_t a_left, std::uint32_t a_right)
{
    return a_left < a_right ? a_left : a_right;
}
