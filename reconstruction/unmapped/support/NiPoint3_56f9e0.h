// Source exposure: mixed (community declarations; the pinned image listing; the Fallout New Vegas and Fallout 3 siblings, named by the origin check only).
// Code origin: reduced CommonLibSSE-NG NiPoint3 declarations; bodies reconstructed from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::Length, NiPoint3::Cross, NiPoint3::UnitCross: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::Unitized, kUnitizeEpsilon, a_point, length, inverse, result: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPoint3::Length and NiPoint3::Cross as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:129 and :103 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:78 resembles NiPoint3::Cross (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16784 resembles NiPoint3::Cross (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>

// Vectors no longer than this are treated as zero.
constexpr float kUnitizeEpsilon = 1.0e-6f;

// A point or direction in world space.
class NiPoint3
{
public:
    NiPoint3() = default;

    // Builds a vector from its three components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Returns the vector's magnitude.
    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    // Returns the cross product with another vector.
    NiPoint3 Cross(const NiPoint3& a_point) const
    {
        return NiPoint3(y * a_point.z - z * a_point.y, z * a_point.x - x * a_point.z, x * a_point.y - y * a_point.x);
    }

    // Returns the vector scaled to unit length, or zero when it is too short.
    NiPoint3 Unitized() const
    {
        const float length = Length();
        if (length > kUnitizeEpsilon) {
            const float inverse = 1.0f / length;
            return NiPoint3(x * inverse, y * inverse, z * inverse);
        }
        return NiPoint3{};
    }

    // Returns the unit vector along the cross product.
    NiPoint3 UnitCross(const NiPoint3& a_point) const;  // compared: 0x56f9e0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
