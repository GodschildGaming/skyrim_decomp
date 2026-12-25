// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1254890 Function1254890
// Adapted bodies: none.
#include "FreeFunction_1254890.h"

// Forward a request with a copy of its callback when the service is ready.
std::int64_t Function1254890(Service1254890* service, void*, void* request, Callback1254890 callback)
{
    std::int64_t result = -1;
    if (service->active1254890 && service->ready1254890 && service->handler1254890)
        result = submit1254890(service->handler1254890, request, callback);
    return result;
}
