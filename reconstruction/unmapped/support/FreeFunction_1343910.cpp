// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1343910 Function1343910
// Adapted bodies: none.
#include "FreeFunction_1343910.h"

// Submit a bounded request and return its status after handling any failure.
unsigned long long Function1343910(Request1343910* request)
{
    if (request->capacity && request->capacity >= request->length) {
// Publish pending state before submission.
        _InterlockedExchange(&request->pending, 1);
        if (!submit1343910(request->handle, request->data, static_cast<unsigned>(request->length), 0))
            record1343910(request, lastError1343910());
    } else {
        request->fail(0x2000000000016ULL);
    }
    return request->status;
}
