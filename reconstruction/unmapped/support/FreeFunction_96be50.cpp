// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x96be50 Function96be50
// Adapted bodies: none
#include "FreeFunction_96be50.h"

// Forwards gState_3230778, a_first, and a_second to Helper_43d6e0 when either pointer is non-null.
void Function96be50(void* a_unused, void* a_first, void* a_second)
{
    (void)a_unused;
    if (a_first || a_second) {
        Helper_43d6e0(gState_3230778, a_first, a_second);
    }
}
