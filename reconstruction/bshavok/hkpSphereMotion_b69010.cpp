// Source exposure: mixed (the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb69010 hkpSphereMotion_b69010::GetInertiaWorld
// CI hash: 0xb69010 ?GetInertiaWorld@hkpSphereMotion_b69010@@UEBAXAEAVhkMatrix3@@@Z
// Adapted bodies: GetInertiaWorld, from its twin 0xb68fd0 (reconstruction/bshavok/hkpSphereMotion_b68fd0.cpp, the same change)
#include "hkpSphereMotion_b69010.h"

// The inertia of a sphere does not depend on its rotation, so this is the same matrix.
void hkpSphereMotion_b69010::GetInertiaWorld(hkMatrix3& a_inertiaOut) const
{
    SetUniformDiagonal(a_inertiaOut, GetSphereInertia());
}
