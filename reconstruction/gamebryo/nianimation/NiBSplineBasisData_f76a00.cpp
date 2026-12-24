// Source exposure: mixed (the pinned image listing; the included merged header with community and sibling names).
// Code origin: adapted from the unit of its twin 0x1183810 (bsscaleform/BSScaleformMovieLoadTask_1183810); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf76a00 NiBSplineBasisData_f76a00::SetBasis
// CI hash: 0xf76a00 ?SetBasis@NiBSplineBasisData_f76a00@@QEAAXAEBV?$BSplineBasis@M$02@@@Z
// Adapted bodies: the compared body, from its twin 0x1183810 (bsscaleform/BSScaleformMovieLoadTask_1183810)
#include "NiBSplineBasisData_f76a00.h"

// Replaces the stored basis with a copy of the given one.
void NiBSplineBasisData_f76a00::SetBasis(const BSplineBasis<float, 3>& a_basis)
{
    m_kBSplineBasis = a_basis;
}
