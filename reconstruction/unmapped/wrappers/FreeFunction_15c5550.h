// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the matched 0x15c5530 (unmapped/wrappers/FreeFunction_15c5530), which passes true instead of false.
// SPDX-License-Identifier: CC0-1.0
// Function15c5550, a_host: GUESS(low); placeholder names
// Host15c5530, mid70, iface8, Slot006: from unmapped/wrappers/FreeFunction_15c5530.h, labelled there
#pragma once

#include "FreeFunction_15c5530.h"

// Dispatches a virtual slot with false through two nested pointer members.
void Function15c5550(Host15c5530* a_host);
