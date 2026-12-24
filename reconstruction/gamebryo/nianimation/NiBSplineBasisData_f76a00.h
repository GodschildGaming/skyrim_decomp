// Source exposure: mixed (the pinned image listing; the included merged header with community and sibling names).
// Code origin: adapted from the unit of its twin 0x1183810 (bsscaleform/BSScaleformMovieLoadTask_1183810); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineBasisData_f76a00, SetBasis: GUESS(low); the owner is taken from the neighbouring functions of NiBSplineBasisData
#pragma once

#include "../nimain/NiObject_f769a0.h"

// The merged NiBSplineBasisData lacks this setter, so this view adds it.
class NiBSplineBasisData_f76a00 : public NiBSplineBasisData
{
public:
    void SetBasis(const BSplineBasis<float, 3>& a_basis);  // compared: 0xf76a00
};
