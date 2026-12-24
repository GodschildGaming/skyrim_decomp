// Source exposure: mixed (community headers; fo4-pdb names through the merged layout; the pinned image listing).
// Code origin: adapted from the matched 0xf63020 (reconstruction/gamebryo/nianimation/NiSingleInterpController_f62ed0.cpp); the target layout follows reconstruction/gamebryo/nimain/NiMorphData_f814b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MorphTarget, m_aTargetVerts, m_kName, m_fLegacyWeight, m_spLegacyInterpolator: SYMBOLS(fo4-pdb)
// NiMorphData_f81be0: STANDIN SYMBOLS(fo4-pdb); only the nested target type
// SetLegacyInterpolator, a_interpolator: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

#include "../nianimation/NiInterpolator.h"

class NiPoint3;

// The merged NiMorphData leaves NiInterpolator incomplete, so its target type cannot count references.
class NiMorphData_f81be0
{
public:
    struct MorphTarget
    {
        void SetLegacyInterpolator(NiInterpolator* a_interpolator);  // compared: 0xf81be0

        NiPoint3*       m_aTargetVerts;          // 00
        const char*     m_kName;                 // 08
        float           m_fLegacyWeight;         // 10
        NiInterpolator* m_spLegacyInterpolator;  // 18
    };
};
static_assert(offsetof(NiMorphData_f81be0::MorphTarget, m_spLegacyInterpolator) == 0x18, "MorphTarget::m_spLegacyInterpolator offset");
static_assert(sizeof(NiMorphData_f81be0::MorphTarget) == 0x20, "MorphTarget size");
