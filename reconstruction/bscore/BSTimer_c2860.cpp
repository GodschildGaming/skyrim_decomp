// Source exposure: mixed (the pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the timer layout is the one of the merged BSTimer_ce8350.h.
// SPDX-License-Identifier: CC0-1.0
// 0xc2860 g_timer_3258d50 (initializer)
// CI hash: 0xc2860 ??__Eg_timer_3258d50@@YAXXZ
// Adapted bodies: none.
// Shown to exist by other uses: 0x99e640 and 0x9a0760 refer to this global.
#include "BSTimer_c2860.h"

// The timer starts counting from the current time.
BSTimer_c2860 g_timer_3258d50(0);
