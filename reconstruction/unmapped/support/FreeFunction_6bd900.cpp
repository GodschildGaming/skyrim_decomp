// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6bd900 Function6bd900
// CI hash: 0x6bd900 ?Function6bd900@@YAXPEAUContext_6bd900@@IPEAUOutput_6bd900@@@Z
// Adapted bodies: none.
#include "FreeFunction_6bd900.h"

// Collect from an available worker and finalize populated or unavailable results.
void Function6bd900(Context_6bd900* context, unsigned key, Output_6bd900* output)
{
    auto* worker = context->owner->worker;
    if (worker && worker->available_6bd900()) {
        Begin_6bd900(worker);
        Collect_6bd900(worker, key, output);
        if (output->count > 0) {
            Finish_6bd900(output, true);
        }
        End_6bd900(worker);
    } else {
        Finish_6bd900(output, true);
    }
}
