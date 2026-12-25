// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation through the included header; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_d_f2.cpp:25
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_d_f2.cpp:168
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_e_f2.cpp:8
// 0xf6ecb0 NiFloatKey::GenInterp
// CI hash: 0xf6ecb0 ?GenInterp@NiFloatKey@@SAMMPEBV1@W4KeyType@NiAnimationKey@@IAEAIE@Z
// 0xf6f150 NiColorKey::GenInterp
// CI hash: 0xf6f150 ?GenInterp@NiColorKey@@SA?AVNiColorA@@MPEBV1@W4KeyType@NiAnimationKey@@IAEAIE@Z
// 0xf6f860 NiRotKey::GenInterp
// CI hash: 0xf6f860 ?GenInterp@NiRotKey@@SA?AVNiQuaternion@@MPEBV1@W4KeyType@NiAnimationKey@@IAEAIE@Z
// Adapted bodies: the functions follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiFloatKey_f6ecb0.h"

// The number at a time: the first one without a time or with a single key, the last one after the end, and otherwise
// the value between the two keys around the time.
float NiFloatKey::GenInterp(float a_time, const NiFloatKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
    std::uint32_t& a_lastIndex, std::uint8_t a_keySize)
{
    if (a_numKeys == 1 || a_time == -FLT_MAX)
    {
        return a_keys->m_fValue;
    }

    std::uint32_t lastKey = a_numKeys - 1;
    std::uint32_t index = a_lastIndex;
    float         time0 = KeyAt(a_keys, index, a_keySize)->m_fTime;
    if (a_time < time0)
    {
        index = 0;
        time0 = a_keys->m_fTime;
    }

    std::uint32_t next = index + 1;
    float         time1 = 0.0f;
    while (next <= lastKey)
    {
        time1 = KeyAt(a_keys, next, a_keySize)->m_fTime;
        if (a_time <= time1)
        {
            break;
        }
        time0 = time1;
        ++next;
        ++index;
    }

    float result;
    if (next < a_numKeys)
    {
        float fraction = (a_time - time0) / (time1 - time0);
        g_keyInterpFunctions331e040[FLOATKEY][a_type](
            fraction, KeyAt(a_keys, index, a_keySize), KeyAt(a_keys, next, a_keySize), &result);
    }
    else
    {
        result = KeyAt(a_keys, index, a_keySize)->m_fValue;
    }
    a_lastIndex = index;
    return result;
}

// The colour at a time: the first one without a time or with a single key, and otherwise the value between the two
// keys around the time, or that of the last key after the end.
NiColorA NiColorKey::GenInterp(float a_time, const NiColorKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
    std::uint32_t& a_lastIndex, std::uint8_t a_keySize)
{
    if (a_numKeys == 1 || a_time == -FLT_MAX)
    {
        return a_keys->m_Color;
    }

    std::uint32_t index = a_lastIndex;
    float         time0 = KeyAt(a_keys, index, a_keySize)->m_fTime;
    if (a_time < time0)
    {
        index = 0;
        time0 = a_keys->m_fTime;
    }

    float         time1 = 0.0f;
    std::uint32_t next = index + 1;
    for (; next < a_numKeys; ++next)
    {
        time1 = KeyAt(a_keys, next, a_keySize)->m_fTime;
        if (a_time <= time1)
        {
            break;
        }
        time0 = time1;
        ++index;
    }
    if (next >= a_numKeys)
    {
        next = a_numKeys - 1;
    }

    NiKeyInterpFunction interpolate = g_keyInterpFunctions331e040[COLORKEY][a_type];
    float               fraction = 1.0f;
    if (time1 != time0)
    {
        fraction = (a_time - time0) / (time1 - time0);
    }

    NiColorA result;
    interpolate(fraction, KeyAt(a_keys, index, a_keySize), KeyAt(a_keys, next, a_keySize), &result);
    a_lastIndex = index;
    return result;
}

// The rotation at a time: the first one without a time or with a single key, and otherwise the value between the two
// keys around the time, or that of the last key after the end. Euler keys hold their own three key lists, so their
// function gets the time itself.
NiQuaternion NiRotKey::GenInterp(float a_time, const NiRotKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
    std::uint32_t& a_lastIndex, std::uint8_t a_keySize)
{
    if ((a_numKeys == 1 || a_time == -FLT_MAX) && a_type != EULERKEY)
    {
        return a_keys->m_quat;
    }

    if (a_type == EULERKEY)
    {
        NiQuaternion result;
        g_keyInterpFunctions331e040[ROTKEY][a_type](a_time, a_keys, nullptr, &result);
        return result;
    }

    std::uint32_t index = a_lastIndex;
    float         time0 = KeyAt(a_keys, index, a_keySize)->m_fTime;
    if (a_time < time0)
    {
        index = 0;
        time0 = a_keys->m_fTime;
    }

    float         time1 = 0.0f;
    std::uint32_t next = index + 1;
    for (; next < a_numKeys; ++next)
    {
        time1 = KeyAt(a_keys, next, a_keySize)->m_fTime;
        if (a_time <= time1)
        {
            break;
        }
        time0 = time1;
        ++index;
    }
    if (next >= a_numKeys)
    {
        next = a_numKeys - 1;
    }

    NiKeyInterpFunction interpolate = g_keyInterpFunctions331e040[ROTKEY][a_type];
    float               fraction = 1.0f;
    if (time1 != time0)
    {
        fraction = (a_time - time0) / (time1 - time0);
    }

    NiQuaternion result;
    interpolate(fraction, KeyAt(a_keys, index, a_keySize), KeyAt(a_keys, next, a_keySize), &result);
    a_lastIndex = index;
    return result;
}
