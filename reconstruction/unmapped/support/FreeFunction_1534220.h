// Source exposure: mixed (community headers; the Fallout 3 sibling, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the NiPoint3 declarations are adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, x, y, z, Unitize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function1534220, a_direction, a_value, FloorToFloat, whole, kPackedAxisScale, kPackedAxisBits, kUnitizeEpsilon, length, inverse: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16789 resembles NiPoint3::Unitize (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_f2.cpp:23 resembles NiPoint3::Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_f4.cpp:803 resembles FloorToFloat (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstdint>

// Half the largest value of a packed axis, mapping -1 to 1 onto 0 to 63.
constexpr float kPackedAxisScale = 31.5f;
// Number of bits each packed axis takes.
constexpr std::uint32_t kPackedAxisBits = 6;
// Shortest length a vector can be normalised from.
constexpr float kUnitizeEpsilon = 1e-06f;

// A three component vector.
struct NiPoint3
{
    // Scales the vector to length one, or zeroes it when it is too short.
    void Unitize()
    {
        float length = sqrtf(x * x + y * y + z * z);
        if (length > kUnitizeEpsilon)
        {
            float inverse = 1.0f / length;
            x *= inverse;
            y *= inverse;
            z *= inverse;
        }
        else
        {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Rounds down to a whole number: truncates, then steps down by one when truncating rounded up.
inline float FloorToFloat(float a_value)
{
    float whole = static_cast<float>(static_cast<int>(a_value));
    return a_value - whole >= 0.0f ? whole : whole - 1.0f;
}

// Packs a direction into six bits per axis, with the whole part of a value above them.
std::uint32_t Function1534220(NiPoint3 a_direction, float a_value);
