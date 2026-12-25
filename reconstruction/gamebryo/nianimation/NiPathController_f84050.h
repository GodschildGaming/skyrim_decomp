// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_2_f2.cpp:10
// Adapted bodies: GetAnim and GetConstantVelocity of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiPosData, m_uiNumKeys, m_pkKeys, m_eType, m_ucKeySize, GetAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetLoc, GetConstantVelocity, m_uFlags, m_uiLastPathIdx, m_uiLastPctIdx, m_spPathData: GUESS(low) STANDIN; the names of NiPathController in the cited sibling
// NiPathController_f84050, GetLocByDistance, unk4A, unk54: GUESS(low) STANDIN
// a_numKeys, a_keySize, a_time, a_index0, a_index1, a_fraction: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nianimation/NiPosKey_f84050.h"
#include "gamebryo/nimain/NiAVObject_f23b90.h"

class NiPosData : public NiObject
{
public:
    const NiPosKey* GetAnim(std::uint32_t& a_numKeys, std::uint8_t& a_keySize) const
    {
        a_numKeys = m_uiNumKeys;
        a_keySize = m_ucKeySize;
        return m_pkKeys;
    }

    std::uint32_t           m_uiNumKeys;  // 10
    NiPosKey*               m_pkKeys;     // 18
    NiAnimationKey::KeyType m_eType;      // 20
    std::uint8_t            m_ucKeySize;  // 24
};
static_assert(sizeof(NiPosData) == 0x28, "NiPosData size");

// NiPathController as far as this unit uses it: a controller that moves its target along a list of position keys.
class NiPathController_f84050 : public NiTimeController
{
public:
    bool GetConstantVelocity() const { return ((m_uFlags >> 4) & 1) != 0; }

    // Finds the two keys around a time and how far between them it lies.
    void GetLoc(float a_time, std::uint32_t& a_index0, std::uint32_t& a_index1, float& a_fraction);

    // The same for a distance along the path.
    void GetLocByDistance(
        float a_time, std::uint32_t& a_index0, std::uint32_t& a_index1, float& a_fraction);  // callee at 0xf83e00

    std::uint16_t        m_uFlags;         // 48
    std::uint16_t        unk4A;            // 4A
    std::uint32_t        m_uiLastPathIdx;  // 4C
    std::uint32_t        m_uiLastPctIdx;   // 50
    std::uint32_t        unk54;            // 54
    NiPointer<NiPosData> m_spPathData;     // 58
};
