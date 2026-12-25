// Source exposure: mixed (the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterMotion_b69930: STANDIN EXE_RTTI; the merged hkpCharacterMotion classes declare neither the hkpMotion base nor its members
// hkpCharacterMotion_b69930::SetInertiaLocal, a_inertia: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual function of hkpMotion at this slot
#pragma once

#include "bshavok/hkpSphereMotion_b69050.h"

// The motion of a character's body.
class hkpCharacterMotion_b69930 : public hkpMotion
{
public:
    void SetInertiaLocal(const hkMatrix3& a_inertia) override;  // 07, compared: 0xb69930
};
