// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a69c0 Function14a69c0
// Adapted bodies: none.
#include "FreeFunction_14a69c0.h"

// Report invalid input and pass valid input on for processing.
bool Function14a69c0(Context_14a69c0* context, void* input, void* output)
{
    if (!validate_14a69c0(&context->state, context->source, input)) {
        const char** description = context->source->methods->describe(context->source);
        report_14a69c0(context->reporter, *description, message_14a69c0, 3);
    } else if (process_14a69c0(context, input, output)) {
        return true;
    }
    return false;
}
