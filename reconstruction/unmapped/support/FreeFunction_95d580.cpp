// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x95d580 Function95d580
// Adapted bodies: none.
#include "FreeFunction_95d580.h"

// Calls Helper95D040 when g_ready95d580 is zero.
void Function95d580()
{
    if (g_ready95d580 == 0) {
        Helper95D040();
    }
}
