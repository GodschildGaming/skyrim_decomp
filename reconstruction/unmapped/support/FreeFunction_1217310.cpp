// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1217310 Function1217310
// Adapted bodies: none
#include "FreeFunction_1217310.h"

// Clears flags and next on node and assigns its vtable pointer.
Node1217310* Function1217310(Node1217310* node)
{
    node->flags = 0;
    node->next = nullptr;
    node->vtable = g_vtable1217310;
    return node;
}
