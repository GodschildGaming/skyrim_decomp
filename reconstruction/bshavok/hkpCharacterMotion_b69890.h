// Source exposure: mixed (the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the matrix helper comes from hkpSphereMotion_b68fd0.h (the same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterMotion_b69890: STANDIN EXE_RTTI; the merged hkpCharacterMotion classes declare neither the hkpMotion base nor its members
// hkpCharacterMotion_b69890::GetInertiaLocal, a_inertiaOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual function of hkpMotion at this slot
// kUnlimitedInertia: GUESS(low)
#pragma once

#include "bshavok/hkpSphereMotion_b68fd0.h"

// guess: stands for an infinite inertia; close to the square root of the largest float.
const float kUnlimitedInertia = 1.8446726e+19f;

// The motion of a character's body.
class hkpCharacterMotion_b69890 : public hkpMotion
{
public:
    void GetInertiaLocal(hkMatrix3& a_inertiaOut) const override;  // 05, compared: 0xb69890
};
