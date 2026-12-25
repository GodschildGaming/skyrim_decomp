// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_1227200.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1227240 VisitReturnData1227240::GetFirst
// CI hash: 0x1227240 ?GetFirst@VisitReturnData1227240@@UEAA_NAEAUWeightedPoint1227240@@@Z
// Adapted bodies: VisitReturnData1227240::GetFirst, after its twin 0x1227200 (reconstruction/unmapped/support/FreeFunction_1227200.cpp)
#include "VisitReturnData1227240.h"

// Starts over and copies the first result's point to a_out; returns whether there is a result.
bool VisitReturnData1227240::GetFirst(WeightedPoint1227240& a_out)
{
    const BSScrapArray<VisitResult1227240>* array = results;
    const std::uint32_t count = array->size;
    if (count != 0) {
        index = 0;
        const WeightedPoint1227240& value = static_cast<const VisitResult1227240*>(array->data)->*valueMember;
        a_out.x = value.x;
        a_out.y = value.y;
        a_out.z = value.z;
        a_out.unk0C = value.unk0C;
    }
    return count != 0;
}
