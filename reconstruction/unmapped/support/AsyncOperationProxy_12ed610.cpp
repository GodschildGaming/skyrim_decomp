// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x1387180. The class and the handle types come from AsyncOperationProxy_12ed7e0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12ed610 AsyncOperationProxy::Slot00
// CI hash: 0x12ed610 ?Slot00@AsyncOperationProxy@@UEAAXXZ
// Adapted bodies: the compared body, from its twin 0x1387180 (reconstruction/unmapped/support/FreeFunction_1387180.cpp).
#include "AsyncOperationProxy_12ed610.h"

// Passes the call on to the operation behind the proxy, if there still is one.
void AsyncOperationProxy::Slot00()
{
    Handle_12ed7e0 handle = static_cast<State_12ed610&>(state).AcquireHandle_12ed660();
    if (handle.ptr != nullptr) {
        handle.ptr->Slot00();
    }
}
