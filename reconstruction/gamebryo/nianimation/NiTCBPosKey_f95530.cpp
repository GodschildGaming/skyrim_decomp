// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling-build symbol names; code and names from sibling sources; PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0xf6fd50 (gamebryo/nianimation/NiFloatKey_f6eb80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf95530 NiTCBPosKey::Equal
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparisons have no unordered-result check, which only the fast floating-point recipe leaves out.
#include "NiTCBPosKey_f95530.h"

// True when the base parts and every value of this key are equal.
bool NiTCBPosKey::Equal(const NiTCBPosKey& a_key0, const NiTCBPosKey& a_key1)
{
    if (!NiPosKey::Equal(a_key0, a_key1)) {
        return false;
    }
    if (a_key0.m_fTension != a_key1.m_fTension) {
        return false;
    }
    if (a_key0.m_fContinuity != a_key1.m_fContinuity) {
        return false;
    }
    if (a_key0.m_fBias != a_key1.m_fBias) {
        return false;
    }
    if (a_key0.m_DS.x != a_key1.m_DS.x) {
        return false;
    }
    if (a_key0.m_DS.y != a_key1.m_DS.y) {
        return false;
    }
    if (a_key0.m_DS.z != a_key1.m_DS.z) {
        return false;
    }
    if (a_key0.m_DD.x != a_key1.m_DD.x) {
        return false;
    }
    if (a_key0.m_DD.y != a_key1.m_DD.y) {
        return false;
    }
    if (a_key0.m_DD.z != a_key1.m_DD.z) {
        return false;
    }
    if (a_key0.m_A.x != a_key1.m_A.x) {
        return false;
    }
    if (a_key0.m_A.y != a_key1.m_A.y) {
        return false;
    }
    if (a_key0.m_A.z != a_key1.m_A.z) {
        return false;
    }
    if (a_key0.m_B.x != a_key1.m_B.x) {
        return false;
    }
    if (a_key0.m_B.y != a_key1.m_B.y) {
        return false;
    }
    if (a_key0.m_B.z != a_key1.m_B.z) {
        return false;
    }
    return true;
}
