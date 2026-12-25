// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpTriangleShape_1128140.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Shrink, Move, Lower, Raise: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpTriangleShape_1128140.h"

// Takes an offset away.
inline void Shrink(hkVector4& a_point, const hkVector4& a_offset)
{
    a_point.quad = _mm_sub_ps(a_point.quad, a_offset.quad);  // subtracts all lanes at once
}

// Adds an offset.
inline void Move(hkVector4& a_point, const hkVector4& a_offset)
{
    a_point.quad = _mm_add_ps(a_point.quad, a_offset.quad);  // adds all lanes at once
}

// The smaller of each lane.
inline void Lower(hkVector4& a_point, const hkVector4& a_other)
{
    a_point.quad = _mm_min_ps(a_point.quad, a_other.quad);  // the smaller of each lane
}

// The larger of each lane.
inline void Raise(hkVector4& a_point, const hkVector4& a_other)
{
    a_point.quad = _mm_max_ps(a_point.quad, a_other.quad);  // the larger of each lane
}
