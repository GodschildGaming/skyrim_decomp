// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8f3380 Function8f3380
// Adapted bodies: none.
#include "FreeFunction_8f3380.h"

// Add a scaled adjustment based on the elapsed time since the linked sample.
float Function8f3380(Context8f3380* context)
{
    const float base = scale8f3380(measure8f3380(context), lower8f3380, upper8f3380);
    if (!context->link)
        return base;

    const float elapsed = now8f3380 - context->link->sample->time;
    const float time = elapsed < limit8f3380 ? elapsed : limit8f3380;
    return base + interpolate8f3380(time, 0.0f, limit8f3380, 0.0f, factor8f3380 * base);
}
