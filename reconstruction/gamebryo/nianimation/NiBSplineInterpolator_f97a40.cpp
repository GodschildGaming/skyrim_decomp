// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0xf97a40 NiBSplineInterpolator::GetActiveTimeRange
// CI hash: 0xf97a40 ?GetActiveTimeRange@NiBSplineInterpolator@@UEBAXAEAM0@Z
#include "NiBSplineInterpolator_f97a40.h"

#include <cfloat>

// Gives the time range of the spline, or an empty range at zero when the caller passes the unset one
// (the largest float as the begin and its negative as the end).
void NiBSplineInterpolator::GetActiveTimeRange(float& a_beginKeyTime, float& a_endKeyTime) const
{
    if (a_beginKeyTime == FLT_MAX && a_endKeyTime == -FLT_MAX) {
        a_beginKeyTime = 0.0f;
        a_endKeyTime = 0.0f;
    } else {
        a_beginKeyTime = m_fStartTime;
        a_endKeyTime = m_fEndTime;
    }
}
