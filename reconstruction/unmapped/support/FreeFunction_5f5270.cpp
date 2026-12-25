// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f5270 Function5f5270
// Adapted bodies: none
#include "FreeFunction_5f5270.h"

// Checks global state flag11F, submits a request with OnCallback_5f5270, records valid handles on a_self->part08, or reports an error via OnError_5f5270.
std::int64_t Function5f5270(Self_5f5270* a_self, std::uint32_t a_id, void* a_arg3, std::uint32_t a_arg4)
{
    // NOTE: original function does not check a_self or GetState_5f5270() for null.
    if (GetState_5f5270()->flag11F == 0u) {
        OnError_5f5270(a_self, a_id, 0u, 0x30u);
        return -1;
    }

    const std::int64_t handle = Submit_5f5270(g_mgr_5f5270, a_arg3, &OnCallback_5f5270);
    if (handle != -1) {
        Record_5f5270(&a_self->part08, a_id, 0u, handle, a_arg4);
    } else {
        OnError_5f5270(a_self, a_id, 0u, 2u);
    }
    return handle;
}
