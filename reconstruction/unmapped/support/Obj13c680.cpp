// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c680 Obj13c680::Function13c680
// CI hash: 0x13c680 ?Function13c680@Obj13c680@@SAAEB_KAEB_K0@Z
// Adapted bodies: none.
#include "Obj13c680.h"

// Returns the larger of two values by reference.
const std::uint64_t& Obj13c680::Function13c680(const std::uint64_t& a_left, const std::uint64_t& a_right)
{
    return a_left < a_right ? a_right : a_left;
}
