// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x78ee00 Function78ee00
// Adapted bodies: none.
#include "FreeFunction_78ee00.h"

// Initialize each slot to an empty pointer.
Slots78ee00* Function78ee00(Slots78ee00* slots)
{
    return new (slots) Slots78ee00;
}
