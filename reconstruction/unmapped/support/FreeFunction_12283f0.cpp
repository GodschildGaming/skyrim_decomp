// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12283f0 Function12283f0
// Adapted bodies: none
#include "FreeFunction_12283f0.h"

// Acquires the write lock, releases both ref-counted objects, resets sub-state, and unlocks.
void Function12283f0(Context_12283f0* ctx)
{
    WriteLockGuard_12283f0 guard(&ctx->lock80);

    ctx->objA.Assign(nullptr);
    ctx->objB.Assign(nullptr);
    ctx->field18 = 0;
    ResetSubObj_12283f0(&ctx->sub40);
    ctx->field30 = nullptr;
    ctx->field1C = 0;
}
