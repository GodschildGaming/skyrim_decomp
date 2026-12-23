// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd47680 Functiond47680
// Adapted bodies: none.
#include "FreeFunction_d47680.h"

// Hold a resource reference during dispatch and destroy the last released resource.
void Functiond47680(Request_d47680* request, Receiver_d47680* receiver)
{
    auto* resource = receiver->methods_d47680->GetContext_d47680(receiver)->holder_d47680->resource_d47680;
    ++resource->refs_d47680;
    Dispatch_d47680(receiver, &request->payload_d47680, &resource, nullptr, nullptr, -1, 4, nullptr, nullptr);
    auto* released = resource;
    if (--released->refs_d47680 == 0) {
        Destroy_d47680(released);
    }
}
