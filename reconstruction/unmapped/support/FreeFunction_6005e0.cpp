// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6005e0 Function6005e0
// Adapted bodies: none
#include "FreeFunction_6005e0.h"

// Invokes the global callback with a_text when g_state_6005e0 holds an active object value and view, or stores a_text in str20.
void Function6005e0(const char* a_text)
{
    if (((g_state_6005e0.type10 & 0x8Fu) - 6u) <= 2u && g_state_6005e0.view00 != nullptr) {
        Val_6005e0 val;
        MakeVal_6005e0(g_state_6005e0.view00, &val, a_text);
        const bool isDisplay = (g_state_6005e0.type10 & 0x8Fu) == 8u;
        Invoke_6005e0(g_state_6005e0.obj08, g_state_6005e0.val18, nullptr, g_fnName_6005e0, &val, 1u, isDisplay);
        return;
    }

    SetStr_6005e0(g_state_6005e0.str20, a_text, 0u);
}
