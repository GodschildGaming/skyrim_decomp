// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f6870 Function5f6870
// Adapted bodies: none
#include "FreeFunction_5f6870.h"

// Reports error 0x30 and returns -1 when system utility flag11F is zero; otherwise submits a callback request, registers handles other than -1 or reports error 2, and returns the handle.
std::int64_t Function5f6870(Manager_5f6870* self, std::uint32_t code, void* arg2, void* arg3)
{
    // NOTE: original function dereferences GetSysUtil_1598ef0() without a null check.
    if (GetSysUtil_1598ef0()->flag11F == 0) {
        OnError_5f6f50(self, code, arg2, 0x30);
        return -1;
    }

    std::int64_t handle = Submit_1253010(g_client_5f6870, arg2, arg3, CallbackBox_5f6870(&Callback_5f9ea0));
    if (handle != -1) {
        Register_5f7140(&self->sub08, code, arg2, handle);
    } else {
        OnError_5f6f50(self, code, arg2, 2);
    }

    return handle;
}
