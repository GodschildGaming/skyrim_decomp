// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5f5d40 Function5f5d40
// Adapted bodies: none
#include "FreeFunction_5f5d40.h"

// Starts an async operation with Callback_5f5d40 when system utility is ready and records the handle.
std::int64_t Function5f5d40(Obj_5f5d40* a_self, std::uint32_t a_id, void* a_arg)
{
    if (!GetSysUtil_5f5d40()->flag11F) {
        NotifyFail_5f5d40(a_self, a_id, 0, 0x30);
        return -1;
    }
    const std::int64_t handle = StartAsync_5f5d40(g_mgr_5f5d40, a_arg, &Callback_5f5d40);
    if (handle != -1) {
        Register_5f5d40(&a_self->sub08, a_id, 0, handle);
    } else {
        NotifyFail_5f5d40(a_self, a_id, 0, 2);
    }
    return handle;
}
