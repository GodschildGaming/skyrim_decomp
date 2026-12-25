// Source exposure: mixed (sibling names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4f8330 PathingRequestLOS::Write
// CI hash: 0x4f8330 ?Write@PathingRequestLOS@@UEAAXAEAVBSPathingStreamWrite@@@Z
// Adapted bodies: none
#include "PathingRequestLOS_4f8330.h"

// Writes the base request, then the number of points and each point, then the five floats after them.
void PathingRequestLOS::Write(BSPathingStreamWrite& a_stream)
{
    PathingRequest::Write(a_stream);
    const std::uint32_t count = unk108.size;
    a_stream.Slot04(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const NiPoint3& point = static_cast<const NiPoint3*>(unk108.data)[i];
        a_stream.Slot01(point.x);
        a_stream.Slot01(point.y);
        a_stream.Slot01(point.z);
    }
    a_stream.Slot01(unk120.x);
    a_stream.Slot01(unk120.y);
    a_stream.Slot01(unk120.z);
    a_stream.Slot01(unk12C);
    a_stream.Slot01(unk130);
}
