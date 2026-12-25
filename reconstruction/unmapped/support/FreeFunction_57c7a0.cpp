// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x57c7a0 Function57c7a0
#include "FreeFunction_57c7a0.h"

// Updates the global state flag and invokes the target method when active.
bool Function57c7a0(std::uint32_t a_flag)
{
    Value57c7a0 arg(g_argString57c7a0);
    g_flag57c7a0 = a_flag;
    if (a_flag != 0) {
        std::uint32_t state = g_state57c7a0 & 0x8Fu;
        if (state >= 2) {
            // NOTE: original dereferences without null check.
            g_iface57c7a0->Invoke(
                g_obj57c7a0,
                nullptr,
                g_methodName57c7a0,
                &arg,
                1,
                state == 8);
        }
    }
    return g_flag57c7a0 == 0;
}
