// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6497b0 Obj6497b0::Function6497b0
// CI hash: 0x6497b0 ?Function6497b0@Obj6497b0@@QEAAXI_N@Z
// Adapted bodies: none
#include "Obj6497b0.h"

// If a callback is set, clears it and then calls it once with a_result and a_flag. Always resets unkC8.
void Obj6497b0::Function6497b0(std::uint32_t a_result, bool a_flag)
{
    if (callback) {
        unkC8 = kNoRequest;
        const auto pending = callback;
        callback = nullptr;
        pending(a_result, a_flag);
    }
    unkC8 = kNoRequest;
}
