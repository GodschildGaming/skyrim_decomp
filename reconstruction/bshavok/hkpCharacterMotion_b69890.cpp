// Source exposure: mixed (the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb69890 hkpCharacterMotion_b69890::GetInertiaLocal
// CI hash: 0xb69890 ?GetInertiaLocal@hkpCharacterMotion_b69890@@UEBAXAEAVhkMatrix3@@@Z
// Adapted bodies: none
#include "hkpCharacterMotion_b69890.h"

// Writes the inertia as a diagonal matrix; a zero inverse gives a very large inertia.
void hkpCharacterMotion_b69890::GetInertiaLocal(hkMatrix3& a_inertiaOut) const
{
    const float inverse = inertiaAndMassInv.quad[0];
    if (inverse == 0.0f) {
        SetUniformDiagonal(a_inertiaOut, kUnlimitedInertia);
    } else {
        SetUniformDiagonal(a_inertiaOut, 1.0f / inverse);
    }
}
