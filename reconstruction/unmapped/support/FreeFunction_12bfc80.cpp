// 0x12bfc80 Function12bfc80
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_12bfc80.h"

// Checks service readiness and client availability, forwards converted input and callback to Dispatch_12bfc80, or returns -1.
// NOTE: original function does not check service or service->holder08 for null.
std::int64_t Function12bfc80(Service_12bfc80* service, ParamStr_12bfc80 input, std::function<void()> callback)
{
    std::int64_t result = -1;
    if (service->state00 != nullptr && service->state00->ready0A && service->status18 > 1u) {
        Client_12bfc80* client = service->holder08->client08;
        if (client != nullptr) {
            result = Dispatch_12bfc80(client, Converted_12bfc80(input), callback);
        }
    }
    return result;
}
