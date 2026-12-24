// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, and names from the sibling momusdigital/fnv_decomp through the included header).
// Code origin: adapted from the merged twin 0xcd6b70 (reconstruction/bsaudio/BSNullImplGameSound_cd6ae0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf97a20 NiBSplineInterpolator_f97a20::Functionf97a20
// CI hash: 0xf97a20 ?Functionf97a20@NiBSplineInterpolator_f97a20@@QEAAXMM@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared body, from its twin 0xcd6b70 (reconstruction/bsaudio/BSNullImplGameSound_cd6ae0.cpp)
#include "NiBSplineInterpolator_f97a20.h"

// Sets the times between which the spline is defined.
void NiBSplineInterpolator_f97a20::Functionf97a20(float a_startTime, float a_endTime)
{
    m_fStartTime = a_startTime;
    m_fEndTime = a_endTime;
}
