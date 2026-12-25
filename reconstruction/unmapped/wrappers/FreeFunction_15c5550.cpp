// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the matched 0x15c5530 (unmapped/wrappers/FreeFunction_15c5530), which passes true instead of false.
// SPDX-License-Identifier: CC0-1.0
// 0x15c5550 Function15c5550
// Adapted bodies: 0x15c5530 Function15c5530 (unmapped/wrappers/FreeFunction_15c5530.cpp, CC0-1.0)
#include "FreeFunction_15c5550.h"

// Calls the virtual slot with false on the object reached through two nested pointers.
void Function15c5550(Host15c5530* a_host)
{
    a_host->mid70->iface8->Slot006(false);
}
