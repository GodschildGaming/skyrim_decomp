// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12820 Function12820
// Adapted bodies: none.
#include "FreeFunction_12820.h"

// Initializes g_instance12820 via HelperFDC660 and registers Helper1743670 for teardown.
int Function12820()
{
    HelperFDC660(&g_instance12820, true);
    return Helper15A7930(&Helper1743670);
}
