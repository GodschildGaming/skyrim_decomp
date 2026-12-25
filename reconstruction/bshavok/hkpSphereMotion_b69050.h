// Source exposure: mixed (the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSphereMotion_b69050: STANDIN EXE_RTTI; the merged hkpSphereMotion classes declare neither the hkpMotion base nor its members
// hkpSphereMotion_b69050::SetInertiaLocal, a_inertia: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual function of hkpMotion at this slot
// GetLargestDiagonal, SetUniformInertia, a_matrix, a_inertiaAndMassInv, a_largest: GUESS(low)
#pragma once

#include "bshavok/bhkRigidBody.h"

inline float GetLargestDiagonal(const hkMatrix3& a_matrix)
{
    float largest = a_matrix.columns[0].quad[0];
    if (a_matrix.columns[1].quad[1] > largest) {
        largest = a_matrix.columns[1].quad[1];
    }
    if (a_matrix.columns[2].quad[2] > largest) {
        largest = a_matrix.columns[2].quad[2];
    }
    return largest;
}

// Stores the inverse of an inertia for all three axes, or zero when it is not positive; the inverse mass behind them stays.
inline void SetUniformInertia(hkVector4& a_inertiaAndMassInv, float a_largest)
{
    const float inverse = a_largest > 0.0f ? 1.0f / a_largest : 0.0f;
    a_inertiaAndMassInv.quad[0] = inverse;
    a_inertiaAndMassInv.quad[1] = inverse;
    a_inertiaAndMassInv.quad[2] = inverse;
}

// A motion whose inertia is the same around every axis.
class hkpSphereMotion_b69050 : public hkpMotion
{
public:
    void SetInertiaLocal(const hkMatrix3& a_inertia) override;  // 07, compared: 0xb69050
};
