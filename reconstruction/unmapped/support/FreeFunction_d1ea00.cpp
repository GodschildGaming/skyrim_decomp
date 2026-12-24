// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1ea00 Functiond1ea00
// Adapted bodies: none.
#include "FreeFunction_d1ea00.h"

// Pop trailing ranges until one contains the position or the depth limit is exhausted.
void Functiond1ea00(Contextd1ea00* context, unsigned position, int* depth)
{
    int remaining = *depth;
    if (remaining <= 0)
        return;

    while (context->stack.count && remaining >= 0) {
        const auto& entry = context->stack.data[context->stack.count - 1];
        if (position >= entry.start &&
            position < entry.start + (entry.span->lo | (entry.span->hi << 8)))
            break;

        --*depth;
        resized1ea00(&context->stack, context->stack.count - 1);
        --remaining;
    }
}
