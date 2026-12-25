// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11d47c0 Function11d47c0
// Adapted bodies: none.
#include "FreeFunction_11d47c0.h"

// Apply a queued item immediately if its kind and activation state permit it.
void Function11d47c0(Context_11d47c0* context)
{
    Request_11d47c0 request;
    if (fetch_11d47c0(context->queue_11d47c0, &request)) {
        if (!request.kind_11d47c0) {
            apply_11d47c0(context, &request.item_11d47c0);
        } else if ((context->options_11d47c0->flags_11d47c0 & 1) &&
                   request.item_11d47c0->active_11d47c0 && request.item_11d47c0->level_11d47c0 >= 2) {
            apply_11d47c0(context, &request.item_11d47c0);
        } else {
            defer_11d47c0(context, true);
        }
    }
}
