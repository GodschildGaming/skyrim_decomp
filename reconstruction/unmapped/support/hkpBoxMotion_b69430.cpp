// Source exposure: mixed (the pinned image listing and its run-time type information; names from bshavok/bhkRigidBody.h, bshavok/hkVector4.h and unmapped/support/hkpBoxMotion_b69710.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb69430 hkpBoxMotion_b69430::SetInertiaLocal
// Adapted bodies: none.
// CI hash: 0xb69430 ?SetInertiaLocal@hkpBoxMotion_b69430@@UEAAXAEBVhkMatrix3@@@Z
#include "hkpBoxMotion_b69430.h"

// Stores one over each diagonal entry of a_inertia in the first three components of inertiaAndMassInv; the fourth stays as it is.
void hkpBoxMotion_b69430::SetInertiaLocal(const hkMatrix3& a_inertia)
{
    // Havok vectors are four-float SSE values, stored all at once.
    _mm_store_ps(inertiaAndMassInv.quad, _mm_setr_ps(1.0f / a_inertia.columns[0].quad[0], 1.0f / a_inertia.columns[1].quad[1],
        1.0f / a_inertia.columns[2].quad[2], inertiaAndMassInv.quad[3]));
}
