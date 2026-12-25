// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1272730 Function1272730
// Adapted bodies: none.
#include "FreeFunction_1272730.h"

// Check the active flag at each diagnostic site before clearing it.
void Function1272730(State1272730* state)
{
    if (!state->active && report1272730(g_condition1272730, g_message1272730, g_file1272730, 380)) {
// Honor the diagnostic handler's break request.
        __debugbreak();
    }
    if (!state->active && report1272730(g_condition1272730, g_message1272730, g_file1272730, 356)) {
// Honor the diagnostic handler's break request.
        __debugbreak();
    }
    if (!state->active && report1272730(g_condition1272730, g_message1272730, g_file1272730, 362)) {
// Honor the diagnostic handler's break request.
        __debugbreak();
    }
    state->active = false;
}
