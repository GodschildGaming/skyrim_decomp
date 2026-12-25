// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a8580 Function9a8580
// Adapted bodies: none.
#include "FreeFunction_9a8580.h"

// Dispatch a temporary copy while retaining its owner when required.
void Function9a8580(Context_9a8580* context)
{
    Value_9a8580 copy(*context->source);
// NOTE: Dispatch supplies the output payload when it sets the status.
    Output_9a8580 output;
    output.result = nullptr;
    output.status = 0;
    Dispatch_9a8580(context->receiver, &copy, &output);
}
