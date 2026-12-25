// Source exposure: mixed (the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: written from its twin 0xb69050 (reconstruction/bshavok/hkpSphereMotion_b69050.cpp, the same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb69930 hkpCharacterMotion_b69930::SetInertiaLocal
// CI hash: 0xb69930 ?SetInertiaLocal@hkpCharacterMotion_b69930@@UEAAXAEBVhkMatrix3@@@Z
// Adapted bodies: SetInertiaLocal, from its twin 0xb69050 (reconstruction/bshavok/hkpSphereMotion_b69050.cpp, the same change)
#include "hkpCharacterMotion_b69930.h"

// Uses the largest diagonal element of the matrix for all three axes.
void hkpCharacterMotion_b69930::SetInertiaLocal(const hkMatrix3& a_inertia)
{
    SetUniformInertia(inertiaAndMassInv, GetLargestDiagonal(a_inertia));
}
