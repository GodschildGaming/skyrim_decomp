// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0b2b0 hkbFootIkModifier::Deactivate
// CI hash: 0xb0b2b0 ?Deactivate@hkbFootIkModifier@@UEAAXAEBVhkbContext@@@Z
// Adapted bodies: none.
#include "hkbFootIkModifier_b0b2b0.h"

// Forgets where the feet were.
void hkbFootIkModifier::Deactivate(const hkbContext& a_context)
{
    for (int i = 0; i < internalLegData._size; i++) {
        delete internalLegData._data[i].footIkSolver;
        internalLegData._data[i].footIkSolver = nullptr;
        internalLegData._data[i].groundPosition.quad = _mm_setzero_ps();  // all four lanes are zero
    }
    isSetUp = false;
    prevIsFootIkEnabled = 0.0f;
}
