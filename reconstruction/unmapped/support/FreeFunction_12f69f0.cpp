// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12f69f0 Function12f69f0
// Adapted bodies: none
#include "FreeFunction_12f69f0.h"

// Construct and return target object using a temporary context, then release any context buffer.
OutObj_12f69f0 Function12f69f0(void* arg1, void* arg2)
{
    Ctx_12f69f0 ctx;
    std::uint64_t errCode = GetErrCode_12f69f0();
    return OutObj_12f69f0(0, arg1, &ctx, errCode, arg2);
}
