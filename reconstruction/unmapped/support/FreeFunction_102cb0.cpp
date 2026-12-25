// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x102cb0 Function102cb0
// Adapted bodies: none
#include "FreeFunction_102cb0.h"

// Register FnDtor102cb0 for exit cleanup.
int Function102cb0()
{
    return FnRegisterExit102cb0(&FnDtor102cb0);
}
