// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, sibling symbol map, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_b_f2.cpp:163
// 0xf6d370 BSBlendTreadTransfInterpolator::StoreSingleValue
// CI hash: 0xf6d370 ?StoreSingleValue@BSBlendTreadTransfInterpolator@@QEAA_NMPEAVNiObjectNET@@AEAVNiQuatTransform@@@Z
// Adapted bodies: BSBlendTreadTransfInterpolator::StoreSingleValue follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSBlendTreadTransfInterpolator_f6d370.h"

// Gives the value of the only mixed interpolator, moves the tread fraction on (kept between 0 and 1) and brings the
// rotation to unit length. Without a time or a value the transform is marked as unset.
bool BSBlendTreadTransfInterpolator::StoreSingleValue(float a_time, NiObjectNET* a_target, NiQuatTransform& a_value)
{
    if (GetManagerControlled())
    {
        a_time = m_fSingleTime;
    }
    if (a_time == g_invalidTime1a52964)
    {
        a_value.MakeInvalid();
        return false;
    }

    if (m_pkSingleInterpolator->UpdateTransform(a_time, a_target, a_value))
    {
        m_fCurrLerp += static_cast<BSTreadTransfInterpolator*>(m_pkSingleInterpolator)->GetLerpDelta();
        if (m_fCurrLerp > 1.0f)
        {
            m_fCurrLerp -= 1.0f;
        }
        else if (m_fCurrLerp < 0.0f)
        {
            m_fCurrLerp += 1.0f;
        }

        if (a_value.m_kRotate.x != -FLT_MAX)
        {
            NiQuaternion rotation = a_value.m_kRotate;
            float        inverse = 1.0f /
                sqrtf(rotation.w * rotation.w + rotation.x * rotation.x + rotation.y * rotation.y +
                    rotation.z * rotation.z);
            rotation.w *= inverse;
            rotation.x *= inverse;
            rotation.y *= inverse;
            rotation.z *= inverse;
            a_value.m_kRotate = rotation;
        }
        return true;
    }

    a_value.MakeInvalid();
    return false;
}
