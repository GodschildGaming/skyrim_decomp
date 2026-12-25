// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_4_f2.cpp:100
// Adapted bodies: TimeHasChanged, GetAnim and GetKeys of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiBoolData, m_uiNumKeys, m_pkKeys, m_eType, m_ucKeySize, GetAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiKeyBasedInterpolator, NiBoolInterpolator, m_bBoolValue, m_spBoolData, m_uiLastIdx, GetKeys, TimeHasChanged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiBoolTimelineInterpolator, m_uiPreviousIdx, m_bPreviousValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk39, unk3A, unk3B, unk3C, g_invalidBool1a55908, a_numKeys, a_type, a_keySize: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nianimation/NiFloatKey_f6ecb0.h"
#include "gamebryo/nianimation/NiInterpolator_f5b7e0.h"

class NiBoolData : public NiObject
{
public:
    const NiBoolKey* GetAnim(std::uint32_t& a_numKeys, NiAnimationKey::KeyType& a_type, std::uint8_t& a_keySize) const
    {
        a_numKeys = m_uiNumKeys;
        a_type = m_eType;
        a_keySize = m_ucKeySize;
        return m_pkKeys;
    }

    std::uint32_t           m_uiNumKeys;  // 10
    NiBoolKey*              m_pkKeys;     // 18
    NiAnimationKey::KeyType m_eType;      // 20
    std::uint8_t            m_ucKeySize;  // 24
};
static_assert(sizeof(NiBoolData) == 0x28, "NiBoolData size");

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    virtual void unk39();  // 39
    virtual void unk3A();  // 3A
    virtual void unk3B();  // 3B
    virtual void unk3C();  // 3C
};

class NiBoolInterpolator : public NiKeyBasedInterpolator
{
public:
    bool TimeHasChanged(float a_time) const { return m_fLastTime != a_time; }

    // The key list, or an empty one without data.
    const NiBoolKey* GetKeys(std::uint32_t& a_numKeys, NiAnimationKey::KeyType& a_type, std::uint8_t& a_keySize) const
    {
        if (m_spBoolData)
        {
            return m_spBoolData->GetAnim(a_numKeys, a_type, a_keySize);
        }

        a_numKeys = 0;
        a_type = NiAnimationKey::NOINTERP;
        a_keySize = 0;
        return nullptr;
    }

    std::uint8_t          m_bBoolValue;  // 18
    NiPointer<NiBoolData> m_spBoolData;  // 20
    std::uint32_t         m_uiLastIdx;   // 28
};

class NiBoolTimelineInterpolator : public NiBoolInterpolator
{
public:
    bool UpdateBool(float a_time, NiObjectNET* a_target, bool& a_value) override;

    std::uint32_t m_uiPreviousIdx;   // 30
    bool          m_bPreviousValue;  // 34
};
static_assert(sizeof(NiBoolTimelineInterpolator) == 0x38, "NiBoolTimelineInterpolator size");

extern const std::uint8_t g_invalidBool1a55908;  // data at 0x1a55908, the stored value that stands for "no value"
