// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xea2200 Functionea2200
// Adapted bodies: none
#include "FreeFunction_ea2200.h"

// Packs parameters into a temporary descriptor and dispatches two processing helpers on context fields.
void Functionea2200(
    Context_ea2200* ctx,
    void* target,
    std::uint32_t arg1,
    std::uint32_t arg2,
    std::uint32_t arg3,
    std::uint32_t arg4,
    float valueA,
    float valueB)
{
    HelperA_ea2200(Params_ea2200{target, arg1, arg2, arg3, arg4}, valueA, &ctx->field598, &ctx->field580);
    HelperB_ea2200(Params_ea2200{target, arg1, arg2, arg3, arg4}, valueB, &ctx->field598, &ctx->field580);
}
