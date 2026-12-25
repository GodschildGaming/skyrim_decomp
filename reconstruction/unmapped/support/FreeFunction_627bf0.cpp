// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x627bf0 Function627bf0
// Adapted bodies: none
#include "FreeFunction_627bf0.h"

// Sets bit 2 of gState_3223e18->flags340 and forwards a_arg to Helper_61e9e0.
// NOTE: original dereferences gState_3223e18 without a null check.
void Function627bf0(void* a_unused, void* a_arg)
{
    (void)a_unused;
    gState_3223e18->flags340 |= 0x04u;
    Helper_61e9e0(a_arg);
}
