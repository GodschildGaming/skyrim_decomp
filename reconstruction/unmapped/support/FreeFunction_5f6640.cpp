// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5f6640 Function5f6640

#include "FreeFunction_5f6640.h"

// Checks system availability, starts a request on a_reqArg with Callback_5fa0d0, and tracks and records the handle or reports failure.
std::int64_t Function5f6640(Manager_5f6640* a_mgr, std::uint32_t a_id, void* a_context, void* a_reqArg)
{
    // NOTE: original function does not check GetSystemUtility_1598ef0() or a_mgr for null.
    if (GetSystemUtility_1598ef0()->flag11F == 0u) {
        ReportError_5f6f50(a_mgr, a_id, a_context, 0x30u);
        return -1;
    }

    const std::int64_t handle = StartRequest_5fe750(a_reqArg, &Callback_5fa0d0);
    if (handle != -1) {
        TrackHandle_5f7140(&a_mgr->tracker08, a_id, a_context, handle);
        a_mgr->lastHandle78 = handle;
        Assign_10d710(&a_mgr->field80, a_context, 0u);
    } else {
        ReportError_5f6f50(a_mgr, a_id, a_context, 2u);
    }

    return handle;
}
