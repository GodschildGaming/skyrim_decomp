// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5f54f0 Function5f54f0

#include "FreeFunction_5f54f0.h"

// Checks system availability, starts a service request for a_req with Callback_5f9ea0, and tracks the handle or reports failure under a_req->name18.
std::int64_t Function5f54f0(Manager_5f54f0* a_mgr, std::uint32_t a_id, Req_5f54f0* a_req, void* a_arg3)
{
    // NOTE: original function does not check a_req, GetSystemUtility_1598ef0(), or a_mgr for null.
    const char* const name = a_req->name18 != nullptr ? a_req->name18 : g_empty_1b58020;
    if (GetSystemUtility_1598ef0()->flag11F == 0u) {
        ReportError_5f6f50(a_mgr, a_id, name, 0x30u);
        return -1;
    }

    const std::int64_t handle = StartRequest_1254890(g_service_31e0138, a_req, a_arg3, &Callback_5f9ea0);
    if (handle != -1) {
        TrackHandle_5f7140(&a_mgr->tracker08, a_id, name, handle);
    } else {
        ReportError_5f6f50(a_mgr, a_id, name, 2u);
    }

    return handle;
}
