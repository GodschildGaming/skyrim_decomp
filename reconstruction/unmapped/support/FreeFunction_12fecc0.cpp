// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12fecc0 Function12fecc0
// Adapted bodies: none.
#include "FreeFunction_12fecc0.h"

// Update the context and advance to state five when the probe is ready.
void Function12fecc0(Context12fecc0* context)
{
    if (!active12fecc0(key12fecc0, 0)) {
        if (enabled12fecc0() && count12fecc0(key12fecc0) <= 0)
            begin12fecc0(0, label12fecc0);
        if (tryStart12fecc0(0, key12fecc0))
            end12fecc0(0, label12fecc0);
    }
    update12fecc0(context);
    if (context->probe.ready()) {
        context->state = 5;
        advance12fecc0(context);
    }
}
