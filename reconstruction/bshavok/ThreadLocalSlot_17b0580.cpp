// Source exposure: mixed (the pinned image listing; names used by merged units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17b0580 g_hkMemoryRouterSlot (teardown)
// CI hash: 0x17b0580 ??__Fg_hkMemoryRouterSlot@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x17b0570 (bshavok/ThreadLocalSlot_17b0570, same change).
#include "ThreadLocalSlot_17b0580.h"

// The start-up code at 0xcaf40 reserves the index and registers this teardown, which frees it at exit.
ThreadLocalSlot g_hkMemoryRouterSlot;
