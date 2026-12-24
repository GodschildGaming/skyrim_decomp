// Source exposure: mixed (the pinned image listing; names used by merged units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_hkMonitorStreamSlot: GUESS(low)
#pragma once

#include "ThreadLocalSlot_17b0570.h"

// guess: holds the calling thread's Havok timer stream.
// Merged users name the index inside this object g_hkMonitorStreamTlsIndex (hkpWorld_b5a190.h); they do not show the object that owns it.
extern ThreadLocalSlot g_hkMonitorStreamSlot;  // 0x325a8e0
