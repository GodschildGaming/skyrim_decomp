// Source exposure: mixed (the pinned image listing; names used by merged units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17b05c0 g_hkMonitorStreamSlot (teardown)
// CI hash: 0x17b05c0 ??__Fg_hkMonitorStreamSlot@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x17b0570 (bshavok/ThreadLocalSlot_17b0570, same change).
#include "ThreadLocalSlot_17b05c0.h"

// The start-up code at 0xcb050 reserves the index and registers this teardown, which frees it at exit.
ThreadLocalSlot g_hkMonitorStreamSlot;
