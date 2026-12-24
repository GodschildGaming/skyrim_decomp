// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdfe40 Functiondfe40
// Adapted bodies: none.
#include "FreeFunction_dfe40.h"

// Initialize shared state with a copy of the initial value and restore the default.
void Functiondfe40()
{
    float initial = g_initial_dfe40;
    initialize_dfe40(g_state_dfe40, &initial);
    g_value_dfe40 = g_default_dfe40;
}
