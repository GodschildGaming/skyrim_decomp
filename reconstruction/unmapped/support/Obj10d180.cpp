// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10d180 Obj10d180::Function10d180
// CI hash: 0x10d180 ?Function10d180@Obj10d180@@SAAEB_KAEB_K0@Z
// Adapted bodies: none.
#include "Obj10d180.h"

// Returns the larger of two values by reference.
const std::uint64_t& Obj10d180::Function10d180(const std::uint64_t& a_left, const std::uint64_t& a_right)
{
    return a_left < a_right ? a_right : a_left;
}
