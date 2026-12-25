// Source exposure: mixed (the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb69050 hkpSphereMotion_b69050::SetInertiaLocal
// CI hash: 0xb69050 ?SetInertiaLocal@hkpSphereMotion_b69050@@UEAAXAEBVhkMatrix3@@@Z
// Adapted bodies: none
#include "hkpSphereMotion_b69050.h"

// Uses the largest diagonal element of the matrix for all three axes.
void hkpSphereMotion_b69050::SetInertiaLocal(const hkMatrix3& a_inertia)
{
    SetUniformInertia(inertiaAndMassInv, GetLargestDiagonal(a_inertia));
}
