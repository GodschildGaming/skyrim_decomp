// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit unmapped/support/NiPoint3Interpolator_f84cf0, the three-component version of the same function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuaternionInterpolator: EXE_RTTI STANDIN; slot 0x28 of the class's vftable holds the function
// Update4, lastTime, a_time, a_value, NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on the base NiInterpolator there
// NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRotData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// operator==, NiRotData::numKeys, NiRotData::keys, NiRotData::keyType, NiRotData::keySize, NiQuaternionInterpolator::quatValue, NiQuaternionInterpolator::rotData, NiQuaternionInterpolator::lastIndex: GUESS(low); named as in the merged NiQuaternionInterpolator_f85aa0.h
// NiQuaternionInterpolator::unk00, NiQuaternionInterpolator::unk14, NiRotData::unk00, NiRotData::unk14, g_invalidQuaternion, InterpolateRotKeyf6f860, a_keys, a_keyType, a_numKeys, a_lastIndex, a_keySize, a_left, a_right, keyCount, keyKind, keyStride, keyArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObjectNET;

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

// True when every component is equal.
inline bool operator==(const NiQuaternion& a_left, const NiQuaternion& a_right)
{
    return a_left.w == a_right.w && a_left.x == a_right.x && a_left.y == a_right.y && a_left.z == a_right.z;
}

extern const NiQuaternion g_invalidQuaternion;  // 0x331ec90

// Presumably the rotation the keys give at the time; the index of the last key used is kept for the next call.
NiQuaternion InterpolateRotKeyf6f860(
    float          a_time,
    const void*    a_keys,
    std::uint32_t  a_keyType,
    std::uint32_t  a_numKeys,
    std::uint32_t* a_lastIndex,
    std::uint8_t   a_keySize);  // callee at 0xf6f860, declared only

class NiRotData
{
public:
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t numKeys;      // 10
    std::uint32_t unk14;        // 14
    const void*   keys;         // 18
    std::uint32_t keyType;      // 20
    std::uint8_t  keySize;      // 24
};
static_assert(offsetof(NiRotData, numKeys) == 0x10, "NiRotData::numKeys offset");
static_assert(offsetof(NiRotData, keys) == 0x18, "NiRotData::keys offset");
static_assert(offsetof(NiRotData, keyType) == 0x20, "NiRotData::keyType offset");
static_assert(offsetof(NiRotData, keySize) == 0x24, "NiRotData::keySize offset");

class NiQuaternionInterpolator
{
public:
    bool Update4(float a_time, NiObjectNET*, NiQuaternion& a_value);  // compared: 0xf85820; slot 0x28

    std::uint8_t  unk00[0x10];  // 00
    float         lastTime;     // 10
    std::uint32_t unk14;        // 14
    NiQuaternion  quatValue;    // 18
    NiRotData*    rotData;      // 28
    std::uint32_t lastIndex;    // 30
};
static_assert(offsetof(NiQuaternionInterpolator, lastTime) == 0x10, "NiQuaternionInterpolator::lastTime offset");
static_assert(offsetof(NiQuaternionInterpolator, quatValue) == 0x18, "NiQuaternionInterpolator::quatValue offset");
static_assert(offsetof(NiQuaternionInterpolator, rotData) == 0x28, "NiQuaternionInterpolator::rotData offset");
static_assert(offsetof(NiQuaternionInterpolator, lastIndex) == 0x30, "NiQuaternionInterpolator::lastIndex offset");
