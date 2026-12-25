// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x581ad0 Function581ad0
// Adapted bodies: none
#include "FreeFunction_581ad0.h"

// Calls Function95b0d0(0) when g_flag581ad0 is zero.
void Function581ad0()
{
    if (g_flag581ad0 == 0u) {
        Function95b0d0(0u);
    }
}
