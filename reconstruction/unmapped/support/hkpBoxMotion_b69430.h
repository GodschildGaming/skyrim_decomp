// Source exposure: mixed (the pinned image listing and its run-time type information; names from bshavok/bhkRigidBody.h, bshavok/hkVector4.h and unmapped/support/hkpBoxMotion_b69710.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpBoxMotion_b69430: GUESS(low) EXE_RTTI STANDIN; partial view of hkpBoxMotion (unmapped/support/hkpBoxMotion_b69710.h), which has there neither the parameter of slot 07 nor the members
// a_inertia: GUESS(low)
// hkpMotion, SetInertiaLocal, hkMatrix3, columns, inertiaAndMassInv: from bshavok/bhkRigidBody.h, labelled there
// quad: from bshavok/hkVector4.h, labelled there
#pragma once

#include "bshavok/bhkRigidBody.h"
#include "bshavok/hkVector4.h"

// A motion that keeps of the inertia only its diagonal; its other functions are left out.
class hkpBoxMotion_b69430 : public hkpMotion
{
public:
    // Stores one over each diagonal entry of a_inertia in the first three components of inertiaAndMassInv; the fourth stays as it is.
    void SetInertiaLocal(const hkMatrix3& a_inertia) override;  // 07, compared: 0xb69430
};
