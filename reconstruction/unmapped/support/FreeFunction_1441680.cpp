// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1441680 Function1441680
// Adapted bodies: none
#include "FreeFunction_1441680.h"

// Calls Helper_14422c0 with zero flags when a_target is non-null.
void Function1441680(void* a_target)
{
    if (a_target) {
        Helper_14422c0(a_target, 0u);
    }
}
