// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12efa10 Function12efa10
// Adapted bodies: none.
#include "FreeFunction_12efa10.h"

// Register a new object and release any ownership left in the temporary handle.
void* Function12efa10(void* result, void* first, void* second, void* third)
{
    auto storage = allocate12efa10(0x23040);
    Handle12efa10 handle{Create12efa10(storage, first, second, third), Destroy12efa10};
    Register12efa10(GetRegistry12efa10()->manager, result, &handle);
    return result;
}
