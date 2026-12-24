// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa77c0 g_lowListEndEvent324e9d0 (initializer)
// CI hash: 0xa77c0 ??__Eg_lowListEndEvent324e9d0@@YAXXZ
// 0x179d3d0 g_lowListEndEvent324e9d0 (teardown)
// CI hash: 0x179d3d0 ??__Fg_lowListEndEvent324e9d0@@YAXXZ
// 0xa77f0 g_lowListStartEvent324e9c8 (initializer)
// CI hash: 0xa77f0 ??__Eg_lowListStartEvent324e9c8@@YAXXZ
// 0x179d3e0 g_lowListStartEvent324e9c8 (teardown)
// CI hash: 0x179d3e0 ??__Fg_lowListStartEvent324e9c8@@YAXXZ
// Adapted bodies: none.
#include "LowListEvent_a77c0.h"

// Signalled by 0x78b840 when a thread leaves the low process list; it resets itself after one wait.
LowListEvent_a77c0 g_lowListEndEvent324e9d0(0);

// LowListIndex::StartEvent: 0x77c1e0 waits for it before it works on the list; it stays set until it is reset.
LowListEvent_a77c0 g_lowListStartEvent324e9c8(1);
