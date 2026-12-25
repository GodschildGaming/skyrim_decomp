// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10d930 Obj10d930::Function10d930
// CI hash: 0x10d930 ?Function10d930@Obj10d930@@SAAEB_KAEB_K0@Z
// Adapted bodies: none.
#include "Obj10d930.h"

// Returns the smaller of two values by reference.
const std::uint64_t& Obj10d930::Function10d930(const std::uint64_t& a_left, const std::uint64_t& a_right)
{
    return a_right < a_left ? a_right : a_left;
}
