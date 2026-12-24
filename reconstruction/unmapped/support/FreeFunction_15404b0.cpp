// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15404b0 Function15404b0
// Adapted bodies: none.
#include "FreeFunction_15404b0.h"

// Run both checks around the pivot and report whether either succeeds.
int Function15404b0(Context15404b0* context, unsigned start, unsigned end, unsigned pivot, bool flag)
{
    const bool left = TryFirst15404b0(context, start, pivot, context->first, false, flag);
    const bool right = TrySecond15404b0(context, pivot, end, context->second, false, flag);
    return left || right;
}
