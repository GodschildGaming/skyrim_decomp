// 0x12bfd60 Function12bfd60
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_12bfd60.h"

// Checks service readiness and client availability, forwards converted input and callback to Client_12bfd60::Dispatch, or returns -1.
// NOTE: original function does not check service or service->holder08 for null.
std::int64_t Function12bfd60(Service_12bfd60* service, ParamStr_12bfd60 input, std::function<void()> callback)
{
    std::int64_t result = -1;
    if (service->state00 != nullptr && service->state00->ready0A && service->status18 > 0u) {
        Client_12bfd60* client = service->holder08->client00;
        if (client != nullptr) {
            result = client->Dispatch(Converted_12bfd60(input), callback);
        }
    }
    return result;
}
