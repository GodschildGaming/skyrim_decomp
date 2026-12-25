// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PointSet_e8180, points, firstMask, secondMask, kAllPoints: GUESS(low) STANDIN
// g_points332de60: GUESS(low) STANDIN; named after its address
// Objectef7430: from unmapped/support/Objectef7430.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../support/Objectef7430.h"

// Six points with two sets of flags, one bit for each point.
class PointSet_e8180
{
public:
    static constexpr std::uint32_t kAllPoints = 0x3F;

    PointSet_e8180() : firstMask(kAllPoints), secondMask(kAllPoints) {}

    Objectef7430  points[6];   // 00
    std::uint32_t firstMask;   // 60
    std::uint32_t secondMask;  // 64
};
static_assert(offsetof(PointSet_e8180, firstMask) == 0x60, "firstMask offset");

extern PointSet_e8180 g_points332de60;  // data at 0x332de60
