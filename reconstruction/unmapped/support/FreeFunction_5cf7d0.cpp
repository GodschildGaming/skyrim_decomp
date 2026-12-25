// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5cf7d0 Function5cf7d0
// Adapted bodies: none.
#include "FreeFunction_5cf7d0.h"

// Submit an optionally scaled event when its magnitude exceeds the threshold.
void Function5cf7d0(Source_5cf7d0* source, void* context, void* target, float amount, bool scaled, unsigned char mode)
{
    if (fabsf(amount) > threshold_5cf7d0) {
        if (scaled)
            amount *= scale_5cf7d0;
        auto* resolved = source->methods_5cf7d0->resolve_5cf7d0(source);
        Event_5cf7d0 event{operations_5cf7d0, target, resolved, mode};
        Submit_5cf7d0(queue_5cf7d0, target, amount, context, &event, false);
    }
}
