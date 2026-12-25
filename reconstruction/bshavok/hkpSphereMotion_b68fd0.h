// Source exposure: mixed (the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSphereMotion_b68fd0: STANDIN EXE_RTTI; the merged hkpSphereMotion classes declare neither the hkpMotion base nor its members
// hkpSphereMotion_b68fd0::GetInertiaLocal, a_inertiaOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual function of hkpMotion at this slot
// kSmallestInverseInertia, SetUniformDiagonal, GetSphereInertia, a_matrix, a_value: GUESS(low)
#pragma once

#include "bshavok/bhkRigidBody.h"

// guess: keeps the division finite for a body that cannot turn; the value is the single precision epsilon.
const float kSmallestInverseInertia = 1.1920929e-07f;

// Clears the matrix and writes one value to its three diagonal elements.
inline void SetUniformDiagonal(hkMatrix3& a_matrix, float a_value)
{
    _mm_store_ps(a_matrix.columns[0].quad, _mm_setzero_ps());  // Havok vectors are four-float SSE values
    _mm_store_ps(a_matrix.columns[1].quad, _mm_setzero_ps());  // Havok vectors are four-float SSE values
    _mm_store_ps(a_matrix.columns[2].quad, _mm_setzero_ps());  // Havok vectors are four-float SSE values
    a_matrix.columns[0].quad[0] = a_value;
    a_matrix.columns[1].quad[1] = a_value;
    a_matrix.columns[2].quad[2] = a_value;
}

// A motion whose inertia is the same around every axis.
class hkpSphereMotion_b68fd0 : public hkpMotion
{
public:
    void GetInertiaLocal(hkMatrix3& a_inertiaOut) const override;  // 05, compared: 0xb68fd0

    // The inertia around any axis, from the stored inverse.
    float GetSphereInertia() const
    {
        const float inverse = inertiaAndMassInv.quad[0];
        return 1.0f / (inverse > kSmallestInverseInertia ? inverse : kSmallestInverseInertia);
    }
};
