// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x580290 Function580290
// Adapted bodies: none
#include "FreeFunction_580290.h"

// Dispatches to Helper1b47f0 with default globals when a_mode is 0, or to Helper95ab50 otherwise.
void Function580290(std::uint32_t a_mode)
{
    if (a_mode == 0) {
        Helper1b47f0(g_ctx580290, g_holder580290->data1A8, 1u, 0u);
    } else {
        Helper95ab50(a_mode);
    }
}
