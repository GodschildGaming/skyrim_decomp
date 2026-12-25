// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7fe0 Functiona7fe0
// Adapted bodies: none
#include "FreeFunction_a7fe0.h"

// Installs gVtable_20b8040 into gTarget_324ea28 and registers Cleanup_179d870 with RegisterAtExit_15a7930.
int Functiona7fe0()
{
    gTarget_324ea28 = gVtable_20b8040;
    return RegisterAtExit_15a7930(&Cleanup_179d870);
}
