// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit unmapped/support/NiPoint3Interpolator_f84cf0, the three-component version of the same function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorInterpolator: EXE_RTTI STANDIN; slot 0x26 of the class's vftable holds the function
// NiColorInterpolator::Update2, NiColorInterpolator::lastTime, NiColorInterpolator::colorValue, NiColorInterpolator::colorData, NiColorInterpolator::lastIndex, a_time, a_value, NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares lastTime in the base NiInterpolator
// NiColorA, NiColorA::red, NiColorA::green, NiColorA::blue, NiColorA::alpha, operator==, NiColorData, NiColorData::numKeys, NiColorData::keys, NiColorData::keySize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColorData::keyType: GUESS(low); named as in the merged NiColorInterpolator_f62a10.h
// NiColorInterpolator::unk00, NiColorInterpolator::unk14, NiColorData::unk00, NiColorData::unk14, g_invalidColorA, InterpolateColorKeyf6f150, a_keys, a_keyType, a_numKeys, a_lastIndex, a_keySize, a_left, a_right, keyCount, keyKind, keyStride, keyArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObjectNET;

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

// True when every component is equal.
inline bool operator==(const NiColorA& a_left, const NiColorA& a_right)
{
    return a_left.red == a_right.red && a_left.green == a_right.green && a_left.blue == a_right.blue && a_left.alpha == a_right.alpha;
}

extern const NiColorA g_invalidColorA;  // 0x20cf2d0

// Presumably the color the keys give at the time; the index of the last key used is kept for the next call.
NiColorA InterpolateColorKeyf6f150(
    float          a_time,
    const void*    a_keys,
    std::uint32_t  a_keyType,
    std::uint32_t  a_numKeys,
    std::uint32_t* a_lastIndex,
    std::uint8_t   a_keySize);  // callee at 0xf6f150, declared only

class NiColorData
{
public:
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t numKeys;      // 10
    std::uint32_t unk14;        // 14
    const void*   keys;         // 18
    std::uint32_t keyType;      // 20
    std::uint8_t  keySize;      // 24
};
static_assert(offsetof(NiColorData, numKeys) == 0x10, "NiColorData::numKeys offset");
static_assert(offsetof(NiColorData, keys) == 0x18, "NiColorData::keys offset");
static_assert(offsetof(NiColorData, keyType) == 0x20, "NiColorData::keyType offset");
static_assert(offsetof(NiColorData, keySize) == 0x24, "NiColorData::keySize offset");

class NiColorInterpolator
{
public:
    bool Update2(float a_time, NiObjectNET*, NiColorA& a_value);  // compared: 0xf62790; slot 0x26

    std::uint8_t  unk00[0x10];  // 00
    float         lastTime;     // 10
    std::uint32_t unk14;        // 14
    NiColorA      colorValue;   // 18
    NiColorData*  colorData;    // 28
    std::uint32_t lastIndex;    // 30
};
static_assert(offsetof(NiColorInterpolator, lastTime) == 0x10, "NiColorInterpolator::lastTime offset");
static_assert(offsetof(NiColorInterpolator, colorValue) == 0x18, "NiColorInterpolator::colorValue offset");
static_assert(offsetof(NiColorInterpolator, colorData) == 0x28, "NiColorInterpolator::colorData offset");
static_assert(offsetof(NiColorInterpolator, lastIndex) == 0x30, "NiColorInterpolator::lastIndex offset");
