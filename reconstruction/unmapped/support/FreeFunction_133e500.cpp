// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133e500 Function133e500
// Adapted bodies: none.
#include "FreeFunction_133e500.h"

// Start a valid request once while holding its lock.
std::uint64_t Function133e500(Request133e500* request, void* first, void* second)
{
    Guard133e500 guard(&request->gate);
    if (request->started)
        return 0x2000000000016ULL;
    if (!request->handler || !first || !second)
        return 0x1000000000001ULL;

    request->started = true;
    return request->handler->Run133e500(first, second);
}
