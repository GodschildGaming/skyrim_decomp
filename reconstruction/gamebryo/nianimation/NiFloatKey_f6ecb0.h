// Source exposure: mixed (the pinned image listing; the public Fallout 4 and New Vegas sibling decompilations; community headers; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_d_f2.cpp:25
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_d_f2.cpp:168
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_e_f2.cpp:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_4_f2.cpp:100
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiAnimationKey.h:21 (names only)
// Adapted bodies: KeyAt, from the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiAnimationKey, KeyType, NOINTERP, LINKEY, BEZKEY, TCBKEY, EULERKEY, STEPKEY, NUMKEYTYPES, m_fTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiFloatKey, NiBoolKey, m_fValue, m_bBool, GetBool, GenInterp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// KeyContent, FLOATKEY, POSKEY, ROTKEY, COLORKEY, TEXTKEY, BOOLKEY: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiColorKey, NiRotKey, m_Color, m_quat: GUESS(low) STANDIN; as in the accepted NiFloatKey_f6eb80.h
// NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// r, g, b, a: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// KeyAt, NiKeyInterpFunction, g_keyInterpFunctions331e040, a_keys, a_index, a_key0, a_key1, a_result, a_type, a_numKeys, a_lastIndex: GUESS(low) STANDIN
// a_keySize, a_time: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiQuatTransform_f6d370.h"

// The base of all animation keys: the time of the key.
class NiAnimationKey
{
public:
    enum KeyType
    {
        NOINTERP,
        LINKEY,
        BEZKEY,
        TCBKEY,
        EULERKEY,
        STEPKEY,
        NUMKEYTYPES
    };

    enum KeyContent
    {
        FLOATKEY,
        POSKEY,
        ROTKEY,
        COLORKEY,
        TEXTKEY,
        BOOLKEY
    };

    float m_fTime;  // 00
};

class NiColorA
{
public:
    NiColorA() : r(0.0f), g(0.0f), b(0.0f), a(0.0f) {}

    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};

// Each GenInterp gives the value of a key list at a time. The index of the key before the time is kept in a_lastIndex,
// where the next search starts. a_keySize is the size of one key, since the longer key types add members.
class NiFloatKey : public NiAnimationKey
{
public:
    static float GenInterp(float a_time, const NiFloatKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
        std::uint32_t& a_lastIndex, std::uint8_t a_keySize);

    float m_fValue;  // 04
};

class NiColorKey : public NiAnimationKey
{
public:
    static NiColorA GenInterp(float a_time, const NiColorKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
        std::uint32_t& a_lastIndex, std::uint8_t a_keySize);

    NiColorA m_Color;  // 04
};

class NiRotKey : public NiAnimationKey
{
public:
    static NiQuaternion GenInterp(float a_time, const NiRotKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
        std::uint32_t& a_lastIndex, std::uint8_t a_keySize);

    NiQuaternion m_quat;  // 04
};

class NiBoolKey : public NiAnimationKey
{
public:
    bool GetBool() const { return m_bBool; }

    static bool GenInterp(float a_time, const NiBoolKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
        std::uint32_t& a_lastIndex, std::uint8_t a_keySize);  // callee at 0xf8fe00

    bool m_bBool;  // 04
};

// The key at an index. The size of a key is only known at run time, so the array cannot be indexed by its type.
template <class Key>
inline const Key* KeyAt(const Key* a_keys, std::uint32_t a_index, std::uint8_t a_keySize)
{
    return reinterpret_cast<const Key*>(reinterpret_cast<const std::uint8_t*>(a_keys) + a_index * a_keySize);
}

// Writes the value between two keys, for a fraction of the way from the first to the second.
typedef void (*NiKeyInterpFunction)(
    float a_time, const NiAnimationKey* a_key0, const NiAnimationKey* a_key1, void* a_result);

// One function per content and key type.
extern NiKeyInterpFunction g_keyInterpFunctions331e040[][NiAnimationKey::NUMKEYTYPES];  // data at 0x331e040
