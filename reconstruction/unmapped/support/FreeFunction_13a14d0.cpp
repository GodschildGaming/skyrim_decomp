// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as the twin of the merged 0x13a1450 (unmapped/support/FreeFunction_13a1450.cpp), whose header declares the types.
// 0x13a14d0 Function13a14d0
// CI hash: 0x13a14d0 ?Function13a14d0@@YAXPEAUState13a1450@@@Z
// Adapted bodies: Function13a14d0, from Function13a1450 (unmapped/support/FreeFunction_13a1450.cpp)
#include "FreeFunction_13a14d0.h"

// Destroys the state, then gives its memory back when both hooks are set. Does nothing without a state.
void Function13a14d0(State13a1450* a_state)
{
    if (a_state) {
        a_state->~State13a1450();
        if (g_context13a1450 && g_release13a1450) {
            g_release13a1450(a_state);
        }
    }
}
