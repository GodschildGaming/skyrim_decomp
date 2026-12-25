// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11785d0 Function11785d0
// Adapted bodies: none.
#include "FreeFunction_11785d0.h"

// Toggles gFlag_11785d0 and forwards to Function1178610.
void Function11785d0()
{
    gFlag_11785d0 = !gFlag_11785d0;
    Function1178610();
}
