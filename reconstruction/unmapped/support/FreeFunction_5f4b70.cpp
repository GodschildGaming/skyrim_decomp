// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f4b70 Function5f4b70
// Adapted bodies: none.
#include "FreeFunction_5f4b70.h"

// Checks system availability, starts a service request with Callback5f4b70, and tracks or reports the resulting handle.
std::int64_t Function5f4b70(Manager5f4b70* a_mgr, std::uint32_t a_id)
{
    // NOTE: original function does not check GetSystemUtility5f4b70() or a_mgr for null.
    if (GetSystemUtility5f4b70()->flag11F == 0u) {
        ReportError5f4b70(a_mgr, a_id, 0u, 0x30u);
        return -1;
    }

    std::int64_t handle = StartRequest5f4b70(g_service5f4b70, true, &Callback5f4b70);
    if (handle != -1) {
        TrackHandle5f4b70(&a_mgr->tracker08, a_id, 0u, handle);
    } else {
        ReportError5f4b70(a_mgr, a_id, 0u, 2u);
    }

    return handle;
}
