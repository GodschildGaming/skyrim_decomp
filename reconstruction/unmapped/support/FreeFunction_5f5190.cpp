// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f5190 Function5f5190
// Adapted bodies: none
#include "FreeFunction_5f5190.h"

// Starts an asynchronous request if the system utility is ready, registering the handle or reporting an error.
std::int64_t Function5f5190(Service5f5190* a_self, std::uint32_t a_id, void* a_param, void* a_userData)
{
    if (!GetSystemUtility5f5190()->ready) {
        a_self->ReportError(a_id, 0, 0x30);
        return -1;
    }

    std::int64_t handle = gRequestManager5f5190->StartRequest(a_param, &Callback5f5190);
    if (handle != -1) {
        a_self->tracker.Register(a_id, 0, handle, a_userData);
    } else {
        a_self->ReportError(a_id, 0, 2);
    }
    return handle;
}
