// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5b1a60 Function5b1a60
// Adapted bodies: none.
#include "FreeFunction_5b1a60.h"

// Dispatch the queried value and release any owned result on exit.
void Function5b1a60(Request5b1a60* request)
{
    Result5b1a60 result;
// NOTE: A successful query supplies data and marks owned results for release.
    if (Query5b1a60(request->source5b1a60, request->context5b1a60, key5b1a60, &result,
                  (request->flags5b1a60 & 0x8f) == 8)) {
        void* value = result.IsOwned5b1a60()
            ? *static_cast<void**>(result.data5b1a60) : result.data5b1a60;
        Dispatch5b1a60(manager5b1a60, 11, value, 0);
    }
}
