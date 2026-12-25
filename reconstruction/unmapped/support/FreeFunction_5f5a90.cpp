// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f5a90 Function5f5a90
// Adapted bodies: none.
#include "FreeFunction_5f5a90.h"

// Start a service request when the system utility is ready, register or report failure, and return the handle (or -1).
std::int64_t Function5f5a90(Client_5f5a90* client, std::uint32_t requestId, std::uint32_t param, std::uint32_t tag)
{
    if (GetSystemUtility_5f5a90()->ready == 0) {
        Notify_5f5a90(client, requestId, 0, 0x30u);
        return -1;
    }

    std::int64_t handle = StartRequest_5f5a90(gService_5f5a90, param, &Callback_5f5a90);
    if (handle != -1) {
        RegisterHandle_5f5a90(&client->tracker, requestId, 0, handle, tag);
    } else {
        Notify_5f5a90(client, requestId, 0, 2u);
    }
    return handle;
}
