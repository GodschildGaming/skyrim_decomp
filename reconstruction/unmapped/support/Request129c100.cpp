// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x129c100 Request129c100::Wait
// CI hash: 0x129c100 ?Wait@Request129c100@@QEAAHXZ
// Adapted bodies: none
#include "Request129c100.h"

// Waits for the pending request, if there is one, until its number is cleared, and returns the result.
std::int32_t Request129c100::Wait()
{
    if (requestId != kNoRequest) {
        Wait_12b2be0(requestId);
        SpinBackoff backoff;
        while (requestId != kNoRequest) {
            backoff.Pause();
            Function1291040();
        }
    }
    return result;
}
