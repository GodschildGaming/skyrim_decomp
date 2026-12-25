// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling-build symbol names; code and names from sibling sources; PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0xf6fd50 (gamebryo/nianimation/NiFloatKey_f6eb80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTCBPosKey, m_fTension, m_fContinuity, m_fBias, m_DS, m_DD, m_A, m_B: SYMBOLS(fo4-pdb); as in NiAnimationKey.h, whose class keeps these members protected and has no comparison
// NiTCBPosKey: STANDIN SYMBOLS(fo4-pdb); the class is identified by its size and by the merged key functions near this address
// NiTCBPosKey::Equal, a_key0, a_key1: GUESS(low); as the merged NiPosKey::Equal is named
// NiPosKey, NiPoint3: from gamebryo/nianimation/NiFloatKey_f6eb80.h, labelled there
#pragma once

#include <cstddef>

#include "NiFloatKey_f6eb80.h"

class NiTCBPosKey : public NiPosKey
{
public:
    static bool Equal(const NiTCBPosKey& a_key0, const NiTCBPosKey& a_key1);  // compared: 0xf95530

    float    m_fTension;     // 10
    float    m_fContinuity;  // 14
    float    m_fBias;        // 18
    NiPoint3 m_DS;           // 1C
    NiPoint3 m_DD;           // 28
    NiPoint3 m_A;            // 34
    NiPoint3 m_B;            // 40
};
static_assert(offsetof(NiTCBPosKey, m_fTension) == 0x10, "NiTCBPosKey m_fTension offset");
static_assert(offsetof(NiTCBPosKey, m_DS) == 0x1C, "NiTCBPosKey m_DS offset");
static_assert(offsetof(NiTCBPosKey, m_B) == 0x40, "NiTCBPosKey m_B offset");
static_assert(sizeof(NiTCBPosKey) == 0x4C, "NiTCBPosKey size");
