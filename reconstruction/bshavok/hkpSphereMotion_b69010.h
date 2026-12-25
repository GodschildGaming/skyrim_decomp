// Source exposure: mixed (the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSphereMotion_b69010: STANDIN EXE_RTTI; the merged hkpSphereMotion classes declare neither the hkpMotion base nor its members
// hkpSphereMotion_b69010::GetInertiaWorld, a_inertiaOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual function of hkpMotion at this slot
#pragma once

#include "bshavok/hkpSphereMotion_b68fd0.h"

// A motion whose inertia is the same around every axis.
class hkpSphereMotion_b69010 : public hkpSphereMotion_b68fd0
{
public:
    void GetInertiaWorld(hkMatrix3& a_inertiaOut) const override;  // 06, compared: 0xb69010
};
