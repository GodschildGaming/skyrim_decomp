// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f4a90 Function5f4a90
// Adapted bodies: none.
#include "FreeFunction_5f4a90.h"

// Checks system availability, starts a service request with Callback5f4a90, and tracks or reports the resulting handle.
std::int64_t Function5f4a90(Manager5f4a90* a_mgr, std::uint32_t a_id, void* a_context)
{
    // NOTE: original function does not check GetSystemUtility5f4a90() or a_mgr for null.
    if (GetSystemUtility5f4a90()->flag11F == 0u) {
        ReportError5f4a90(a_mgr, a_id, a_context, 0x30u);
        return -1;
    }

    std::int64_t handle = StartRequest5f4a90(g_service5f4a90, &Callback5f4a90);
    if (handle != -1) {
        TrackHandle5f4a90(&a_mgr->tracker08, a_id, a_context, handle);
    } else {
        ReportError5f4a90(a_mgr, a_id, a_context, 2u);
    }

    return handle;
}
