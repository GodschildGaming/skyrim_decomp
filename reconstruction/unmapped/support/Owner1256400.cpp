// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1256400 Owner1256400::Function1256400
// CI hash: 0x1256400 ?Function1256400@Owner1256400@@QEAA?AVResult1256400@@PEAX0IVCallback1256400@@@Z
#include "Owner1256400.h"

// Passes the request on, or fails when it is not ready.
Result1256400 Owner1256400::Function1256400(void* a_first, void* a_second, std::uint32_t a_count, Callback1256400 a_callback)
{
    if (!unk09) {
        return Result1256400(4);
    }
    return unk50->Function129f6a0(a_first, a_second, a_count, a_callback);
}
