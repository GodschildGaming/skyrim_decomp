// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x89b780 Function89b780
// Adapted bodies: none.
#include "FreeFunction_89b780.h"

// Allocate an item from the shared pool and register it in the live count.
Item_89b780* Function89b780(void* context)
{
    return new Item_89b780;
}
