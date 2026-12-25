// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the merged header hkaRaycastInterface_54c350.h).
// Code origin: original reconstruction from the pinned image listing; the interface comes from hkaRaycastInterface_54c350.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x54c3c0 RaycastDataArray_54c3c0::Construct
// CI hash: 0x54c3c0 ?Construct@RaycastDataArray_54c3c0@@QEAAXII@Z
// Adapted bodies: none
#include "RaycastDataArray_54c3c0.h"

// Constructs a run of elements in place, starting at the given index.
void RaycastDataArray_54c3c0::Construct(std::uint32_t a_first, std::uint32_t a_count)
{
    CachedRaycastData_54c3c0* item = data + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (item) CachedRaycastData_54c3c0();
        ++item;
    }
}
