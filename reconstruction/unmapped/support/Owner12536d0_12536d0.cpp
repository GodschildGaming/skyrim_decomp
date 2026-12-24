// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12536d0 Owner12536d0::RunCallback
// Adapted bodies: none.
// CI hash: 0x12536d0 ?RunCallback@Owner12536d0@@QEAAIV?$function@$$A6AXXZ@std@@@Z
#include "Owner12536d0_12536d0.h"

// Returns kNoTarget12536d0 when there is no forwarding object; otherwise passes a_callback on to that object and returns its result. The by-value callback is released when the call returns.
std::uint32_t Owner12536d0::RunCallback(std::function<void()> a_callback)
{
    if (target40) {
        return target40->Callee127ba10(a_callback);
    }
    return kNoTarget12536d0;
}
