// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x574a60 Function574a60
// Adapted bodies: none.
#include "FreeFunction_574a60.h"

// Flag pending work or apply available data and update the context.
void Function574a60(Context_574a60* context, std::shared_ptr<Payload_574a60> payload, bool* deferred)
{
    if (!payload->pending) {
        if (payload->block.count)
            apply_574a60(&payload->block, &context->target);
        update_574a60(context, true);
    } else {
        *deferred = true;
    }
}
