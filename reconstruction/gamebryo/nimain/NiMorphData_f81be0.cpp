// Source exposure: mixed (community headers; fo4-pdb names through the merged layout; the pinned image listing).
// Code origin: adapted from the matched 0xf63020 (reconstruction/gamebryo/nianimation/NiSingleInterpController_f62ed0.cpp); the target layout follows reconstruction/gamebryo/nimain/NiMorphData_f814b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from the matched 0xf63020 (reconstruction/gamebryo/nianimation/NiSingleInterpController_f62ed0.cpp).
// 0xf81be0 NiMorphData_f81be0::MorphTarget::SetLegacyInterpolator
// CI hash: 0xf81be0 ?SetLegacyInterpolator@MorphTarget@NiMorphData_f81be0@@QEAAXPEAVNiInterpolator@@@Z
#include "NiMorphData_f81be0.h"

// Replaces the target's legacy interpolator, taking a reference to the new one and releasing the old one.
void NiMorphData_f81be0::MorphTarget::SetLegacyInterpolator(NiInterpolator* a_interpolator)
{
    auto* const old = m_spLegacyInterpolator;
    if (old != a_interpolator) {
        if (a_interpolator) {
            // A reference count is shared between threads, so it is changed atomically.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_interpolator->_refCount));
        }
        m_spLegacyInterpolator = a_interpolator;
        // A reference count is shared between threads, so it is changed atomically.
        if (old && _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount)) == 0) {
            old->DeleteThis();
        }
    }
}
