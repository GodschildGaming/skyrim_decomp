// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6496c0 Obj6496c0::Function6496c0
// CI hash: 0x6496c0 ?Function6496c0@Obj6496c0@@QEAAXI@Z
// Adapted bodies: none
#include "Obj6496c0.h"

// If a callback is set, clears it and then calls it once with a_result and the total count. Always resets unkC8.
void Obj6496c0::Function6496c0(std::uint32_t a_result)
{
    if (callback) {
        unkC8 = kNoRequest;
        const auto pending = callback;
        callback = nullptr;
        pending(a_result, totalCount);
    }
    unkC8 = kNoRequest;
}
