// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineInterpolator: EXE_RTTI STANDIN; partial view, only the two times the function reads
// NiInterpolator, GetActiveTimeRange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_fStartTime, m_fEndTime: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_beginKeyTime, a_endKeyTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "gamebryo/nianimation/NiInterpolator.h"

class NiBSplineInterpolator : public NiInterpolator
{
public:
    void GetActiveTimeRange(float& a_beginKeyTime, float& a_endKeyTime) const override;

    float m_fStartTime;  // 18
    float m_fEndTime;    // 1C
};
static_assert(offsetof(NiBSplineInterpolator, m_fStartTime) == 0x18, "NiBSplineInterpolator::m_fStartTime offset");
