// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1272550 Function1272550
// CI hash: 0x1272550 ?Function1272550@@YAXPEAUState_1272550@@@Z
// Adapted bodies: none.
#include "FreeFunction_1272550.h"

// Report failed state checks before clearing the active flag.
void Function1272550(State_1272550* state)
{
    if (!state->active && Report_1272550(g_condition_1272550, g_message_1272550, g_file_1272550, 380)) {
// Break when the diagnostic requests it.
        __debugbreak();
    }
    if (!state->active && Report_1272550(g_condition_1272550, g_message_1272550, g_file_1272550, 356)) {
// Break when the diagnostic requests it.
        __debugbreak();
    }
    if (!state->active && Report_1272550(g_condition_1272550, g_message_1272550, g_file_1272550, 362)) {
// Break when the diagnostic requests it.
        __debugbreak();
    }
    state->active = false;
}
