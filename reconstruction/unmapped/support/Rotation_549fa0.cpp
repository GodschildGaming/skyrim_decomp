// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Rotation_549fa0::Compose.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x549fa0 Rotation_549fa0::Compose
// CI hash: 0x549fa0 ?Compose@Rotation_549fa0@@QEAAAEAU1@AEBU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140800000_5_o2.cpp:1137
// Adapted bodies: Rotation_549fa0::Compose.
#include "Rotation_549fa0.h"

// All four parts are computed before any is stored.
Rotation_549fa0& Rotation_549fa0::Compose(const Rotation_549fa0& a_other)
{
    const float newW = w * a_other.w - x * a_other.x - y * a_other.y - z * a_other.z;
    const float newX = w * a_other.x + a_other.w * x + y * a_other.z - z * a_other.y;
    const float newY = w * a_other.y + y * a_other.w + z * a_other.x - a_other.z * x;
    const float newZ = w * a_other.z + z * a_other.w + a_other.y * x - y * a_other.x;
    w = newW;
    x = newX;
    y = newY;
    z = newZ;
    return *this;
}
