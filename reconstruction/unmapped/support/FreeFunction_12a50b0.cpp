// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a50b0 Function12a50b0
// Adapted bodies: none.
#include "FreeFunction_12a50b0.h"

// Run an enabled request and return the status supplied through its callback.
int Function12a50b0(State_12a50b0** state, unsigned id)
{
    int result = 2;
    if (!*state || !(*state)->enabled || !Available_12a50b0(g_service_12a50b0))
        return 5;

// NOTE: Only the callback fields are active. The remaining inline storage is unused.
    Callback_12a50b0 callback;
    callback.operations = g_operations_12a50b0;
    callback.result = &result;
    callback.active = &callback;
    Execute_12a50b0(Prepare_12a50b0(state, id, &callback));
    return result;
}
