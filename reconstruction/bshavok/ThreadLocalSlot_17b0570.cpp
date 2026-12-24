// Source exposure: mixed (the pinned image listing; names used by merged units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17b0570 g_havokTaskQueueSlot (teardown)
// CI hash: 0x17b0570 ??__Fg_havokTaskQueueSlot@@YAXXZ
// Adapted bodies: none.
#include "ThreadLocalSlot_17b0570.h"

// The start-up code at 0xcaf00 reserves the index and registers this teardown, which frees it at exit.
ThreadLocalSlot g_havokTaskQueueSlot;
