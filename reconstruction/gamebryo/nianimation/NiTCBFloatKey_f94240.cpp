// Source exposure: mixed (the pinned image listing; Fallout 4 symbol-file names, as in the merged NiAnimationKey.h; a sibling decompilation through the twin 0xf8e240).
// Code origin: adapted from the merged twin 0xf8e240 (reconstruction/bssystem/BSStream_f8e240.cpp) and written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a20000_o2.cpp:4475 (the interpolation body, through the twin 0xf8e240)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf94240 NiTCBFloatKey_f94240::CopyKey
// CI hash: 0xf94240 ?CopyKey@NiTCBFloatKey_f94240@@SAXPEAU1@PEBU1@@Z
// 0xf94550 NiTCBFloatKey_f94240::Interpolate
// CI hash: 0xf94550 ?Interpolate@NiTCBFloatKey_f94240@@SAXMPEBU1@0PEAM@Z
// Adapted bodies: 0xf94550, from its twin 0xf8e240 (reconstruction/bssystem/BSStream_f8e240.cpp)
#include "NiTCBFloatKey_f94240.h"

// Copies the seven floats one by one.
void NiTCBFloatKey_f94240::CopyKey(NiTCBFloatKey_f94240* a_dest, const NiTCBFloatKey_f94240* a_source)
{
    a_dest->m_fTime = a_source->m_fTime;
    a_dest->m_fValue = a_source->m_fValue;
    a_dest->m_fTension = a_source->m_fTension;
    a_dest->m_fContinuity = a_source->m_fContinuity;
    a_dest->m_fBias = a_source->m_fBias;
    a_dest->m_fDS = a_source->m_fDS;
    a_dest->m_fDD = a_source->m_fDD;
}

// Leaves the first key along its second slope and enters the second key along its first slope.
void NiTCBFloatKey_f94240::Interpolate(
    float                       a_time,
    const NiTCBFloatKey_f94240* a_first,
    const NiTCBFloatKey_f94240* a_second,
    float*                      a_result)
{
    float secondSlope = a_second->m_fDS;
    float secondValue = a_second->m_fValue;
    float firstValue = a_first->m_fValue;
    float firstSlope = a_first->m_fDD;
    *a_result = Func00a42070(a_time, firstValue, firstSlope, secondValue, secondSlope);
}
