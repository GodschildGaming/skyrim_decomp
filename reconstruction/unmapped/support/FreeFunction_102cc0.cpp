// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x102cc0 Function102cc0
// Adapted bodies: none
#include "FreeFunction_102cc0.h"

// Registers Cleanup_17c2eb0 via RegisterAtExit_15a7930 and returns its status.
int Function102cc0()
{
    return RegisterAtExit_15a7930(&Cleanup_17c2eb0);
}
