// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5f5e20 Function5f5e20

#include "FreeFunction_5f5e20.h"

// Starts an async operation via g_mgr31e0138 when system flag11F is set, registering the returned handle or reporting failure.
std::int64_t Function5f5e20(Obj_5f5e20* a_self, std::uint32_t a_id, void* a_arg)
{
    // NOTE: original function does not check a_self or the pointer returned by GetSysUtil_1598ef0 for null.
    if (GetSysUtil_1598ef0()->flag11F == 0u) {
        Fail_5f6f50(a_self, a_id, nullptr, 0x30u);
        return -1;
    }

    const std::int64_t handle = Start_1256a50(g_mgr31e0138, a_arg, &Callback_5fa8a0);
    if (handle != -1) {
        Register_5f7140(&a_self->sub08, a_id, nullptr, handle);
    } else {
        Fail_5f6f50(a_self, a_id, nullptr, 2u);
    }
    return handle;
}
