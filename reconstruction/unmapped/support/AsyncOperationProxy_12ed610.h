// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x1387180. The class and the handle types come from AsyncOperationProxy_12ed7e0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1387180 (reconstruction/unmapped/support/FreeFunction_1387180.cpp).
// AsyncOperationProxy: EXE_RTTI; bnet::AsyncOperationProxy, declared in the included header
// ~AsyncOperationProxy: CRASHLOGGER_PDB(59818@2026.10.24); the name given to this address, not used because slot 0 destroys nothing
// Slot00, state, Handle_12ed7e0, ptr, State_12ed7e0: GUESS(low); declared in the included header
// State_12ed610, AcquireHandle_12ed660: GUESS(low)
#pragma once

#include "AsyncOperationProxy_12ed7e0.h"

// View of the proxy's state: the merged State_12ed7e0 lacks the callee that slot 0 uses.
struct State_12ed610 : State_12ed7e0
{
    Handle_12ed7e0 AcquireHandle_12ed660();  // callee at 0x12ed660, declared only
};
