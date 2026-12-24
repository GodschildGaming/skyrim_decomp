// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x524e30 Function524e30
// CI hash: 0x524e30 ?Function524e30@@YA_NPEAUContext_524e30@@M@Z
// Adapted bodies: none.
#include "FreeFunction_524e30.h"

// Check whether the height exceeds the sampled point while holding the target lock.
bool Function524e30(Context_524e30* context, float height)
{
    if (context->target) {
        Guard_524e30 guard(context->target);
        Result_524e30 sample;
        auto probe = context->target->probe;
        (*probe)->query(probe, context->point, &sample);
        return height > sample.z;
    }
    return false;
}
