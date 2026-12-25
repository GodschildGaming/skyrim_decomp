// Source exposure: mixed (the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb68fd0 hkpSphereMotion_b68fd0::GetInertiaLocal
// CI hash: 0xb68fd0 ?GetInertiaLocal@hkpSphereMotion_b68fd0@@UEBAXAEAVhkMatrix3@@@Z
// Adapted bodies: none
#include "hkpSphereMotion_b68fd0.h"

// Writes the inertia as a diagonal matrix.
void hkpSphereMotion_b68fd0::GetInertiaLocal(hkMatrix3& a_inertiaOut) const
{
    SetUniformDiagonal(a_inertiaOut, GetSphereInertia());
}
