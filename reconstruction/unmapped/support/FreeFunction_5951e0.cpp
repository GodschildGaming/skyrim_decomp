// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5951e0 Function5951e0
// Adapted bodies: none.
#include "FreeFunction_5951e0.h"

// Register both callbacks for the supplied identifier.
void Function5951e0(void*, Request5951e0 request)
{
    Callback5951e0 first{ First5951e0, 0 };
    Register5951e0(g_registry5951e0, 10, first, request.id);
    Callback5951e0 second{ Second5951e0, 0 };
    Register5951e0(g_registry5951e0, 11, second, request.id);
}
