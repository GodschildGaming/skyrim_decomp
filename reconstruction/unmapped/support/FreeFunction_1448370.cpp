// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1448370 Function1448370
// Adapted bodies: none.
#include "FreeFunction_1448370.h"

// Report unsuppressed failures and distinguish domain errors in the saved status.
bool Function1448370(Context1448370* context, const char* input, void* result, bool ignoreFailure, bool ignoreRange)
{
    int error = process1448370(context->handle, input, result);
    if (!error)
        return true;

    if (error == 34) {
        if (!ignoreRange) {
            logError1448370(context->logger, rangeMessage1448370, context->name, input);
            *context->status = 0x1000000010002;
        }
    } else if (!ignoreFailure) {
        if (error == 33) {
            logError1448370(context->logger, domainMessage1448370, context->name, input);
            *context->status = 0x1000000010001;
        } else {
            logError1448370(context->logger, failureMessage1448370, context->name, input);
            *context->status = 0x1000000010002;
        }
    }
    return false;
}
