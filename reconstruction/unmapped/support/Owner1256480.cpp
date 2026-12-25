// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1256480 Owner1256480::Function1256480
// CI hash: 0x1256480 ?Function1256480@Owner1256480@@QEAA?AVResult1256400@@PEAX0VCallback1256400@@@Z
#include "Owner1256480.h"

// Passes the request on, or fails when it is not ready.
Result1256400 Owner1256480::Function1256480(void* a_first, void* a_second, Callback1256400 a_callback)
{
    if (!unk09) {
        return Result1256400(4);
    }
    return unk50->Function129f380(a_first, a_second, a_callback);
}
