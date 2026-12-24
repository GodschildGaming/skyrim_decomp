// Source exposure: mixed (the pinned image listing; class names from the image's run-time type information; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x10902b0 (reconstruction/skyrim/ai/Owner10902b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b97a0 hkRagdollConstraintCinfo_10b97a0::Function10b97a0
// CI hash: 0x10b97a0 ?Function10b97a0@hkRagdollConstraintCinfo_10b97a0@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0x10902b0 (reconstruction/skyrim/ai/Owner10902b0.cpp)
#include "hkRagdollConstraintCinfo_10b97a0.h"

// Hands the value on to the created constraint data, when there is one.
void hkRagdollConstraintCinfo_10b97a0::Function10b97a0(float a_value)
{
    auto* data = static_cast<hkpRagdollConstraintData_10b97a0*>(createdData);
    if (data) {
        data->Functionb656a0(a_value);
    }
}
