// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_2_f2.cpp:10
// 0xf84050 NiPathController_f84050::GetLoc
// CI hash: 0xf84050 ?GetLoc@NiPathController_f84050@@QEAAXMAEAI0AEAM@Z
// Adapted bodies: NiPathController_f84050::GetLoc follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiPathController_f84050.h"

// Finds the two path keys around a time. The search starts at the key found last and goes over the list once more from
// the start when that fails.
void NiPathController_f84050::GetLoc(float a_time, std::uint32_t& a_index0, std::uint32_t& a_index1, float& a_fraction)
{
    if (GetConstantVelocity())
    {
        GetLocByDistance(a_time, a_index0, a_index1, a_fraction);
        m_uiLastPathIdx = a_index0;
        return;
    }

    std::uint32_t   numKeys;
    std::uint8_t    keySize;
    const NiPosKey* keys;
    if (m_spPathData)
    {
        keys = m_spPathData->GetAnim(numKeys, keySize);
    }
    else
    {
        // NOTE: original quirk: without path data the null key list is still read below.
        numKeys = 0;
        keys = nullptr;
        keySize = 0;
    }

    if (a_time <= keys->m_fTime)
    {
        a_index0 = 0;
        a_index1 = 1;
        a_fraction = 0.0f;
        return;
    }
    if (a_time >= KeyAt(keys, numKeys - 1, keySize)->m_fTime)
    {
        a_index0 = numKeys - 2;
        a_index1 = numKeys - 1;
        a_fraction = 1.0f;
        return;
    }

    std::uint32_t next = 0;
    bool          firstPass = true;
    std::uint32_t index = m_uiLastPathIdx;
    while (index < numKeys - 1)
    {
        float start = KeyAt(keys, index, keySize)->m_fTime;
        if (a_time == start)
        {
            m_uiLastPathIdx = index;
            next = index + 1;
            break;
        }
        else if (a_time > start && a_time < KeyAt(keys, index + 1, keySize)->m_fTime)
        {
            m_uiLastPathIdx = index;
            next = index + 1;
            break;
        }

        if (index == numKeys - 2 && firstPass)
        {
            index = 0;
            firstPass = false;
        }
        else
        {
            ++index;
        }
    }

    a_fraction = (a_time - KeyAt(keys, index, keySize)->m_fTime) /
        (KeyAt(keys, next, keySize)->m_fTime - KeyAt(keys, index, keySize)->m_fTime);
    a_index0 = index;
    a_index1 = next;
}
