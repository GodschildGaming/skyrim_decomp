// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c4e50 Function12c4e50
// Adapted bodies: none.
#include "FreeFunction_12c4e50.h"

// Dispatch a request when the service is ready and return its completion status.
int Function12c4e50(Context12c4e50* context, void* key, void* argument)
{
    int result = 2;
    if (ready12c4e50(context->service)) {
        Request12c4e50 request(callbacks12c4e50, {&result, argument});
        finish12c4e50(dispatch12c4e50(context, key, &request));
        return result;
    }
    return 5;
}
