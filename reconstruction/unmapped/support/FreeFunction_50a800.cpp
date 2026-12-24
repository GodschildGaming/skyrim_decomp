// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x50a800 Function50a800
// Adapted bodies: none.
#include "FreeFunction_50a800.h"

// Destroy the owned storage and clear the owner's pointer.
void Function50a800(Storage50a800** owner)
{
    delete *owner;
    *owner = nullptr;
}
