// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_4_f2.cpp:100
// 0xf76330 NiBoolTimelineInterpolator::UpdateBool
// CI hash: 0xf76330 ?UpdateBool@NiBoolTimelineInterpolator@@UEAA_NMPEAVNiObjectNET@@AEA_N@Z
// Adapted bodies: NiBoolTimelineInterpolator::UpdateBool follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiBoolTimelineInterpolator_f76330.h"

// The boolean at a time, from the keys when the time has moved on and otherwise as kept from the last update. When the
// keys give the same value as last time, an opposite key passed over since then is reported instead, so that no change
// is missed. False while there is no value.
bool NiBoolTimelineInterpolator::UpdateBool(float a_time, NiObjectNET*, bool& a_value)
{
    if (!TimeHasChanged(a_time))
    {
        if (m_bBoolValue == g_invalidBool1a55908)
        {
            a_value = false;
            return false;
        }
        a_value = (m_bBoolValue != 0);
        return true;
    }

    std::uint32_t           numKeys;
    std::uint8_t            keySize;
    NiAnimationKey::KeyType type;
    const NiBoolKey*        keys = GetKeys(numKeys, type, keySize);
    if (numKeys > 0)
    {
        m_uiPreviousIdx = m_uiLastIdx;
        bool          interpolated = NiBoolKey::GenInterp(a_time, keys, type, numKeys, m_uiLastIdx, keySize);
        std::uint32_t current = m_uiLastIdx;
        bool          value = interpolated;

        if (value == m_bPreviousValue)
        {
            bool wanted = !value;

            if (m_uiPreviousIdx != current && m_uiPreviousIdx + 1 > current)
            {
                // The time went back to the start: look from the previous key to the end, then from the first key on.
                for (std::uint32_t i = m_uiPreviousIdx + 1; i < numKeys; i++)
                {
                    if (KeyAt(keys, i, keySize)->GetBool() == wanted)
                    {
                        value = wanted;
                        break;
                    }
                }

                if (value != wanted)
                {
                    for (std::uint32_t i = 0; i < current; i++)
                    {
                        if (KeyAt(keys, i, keySize)->GetBool() == wanted)
                        {
                            value = wanted;
                            break;
                        }
                    }
                }
            }
            else
            {
                for (std::uint32_t i = m_uiPreviousIdx + 1; i < current && i < numKeys; i++)
                {
                    if (KeyAt(keys, i, keySize)->GetBool() == wanted)
                    {
                        value = wanted;
                        break;
                    }
                }
            }
        }

        m_bBoolValue = value;
        m_bPreviousValue = interpolated;
    }

    if (m_bBoolValue == g_invalidBool1a55908)
    {
        a_value = false;
        return false;
    }

    a_value = (m_bBoolValue != 0);
    m_fLastTime = a_time;
    return true;
}
