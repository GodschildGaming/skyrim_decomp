// Source exposure: mixed (the pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the timer layout is the one of the merged BSTimer_ce8350.h; the timer view comes from this author's own unit for 0xc2860, same change.
// SPDX-License-Identifier: CC0-1.0
// 0xe4000 g_timer_32755f0 (initializer)
// CI hash: 0xe4000 ??__Eg_timer_32755f0@@YAXXZ
// Adapted bodies: none.
// Shown to exist by other uses: 0x360750, 0x381250 and 0x627680 refer to this global.
#include "BSTimer_e4000.h"

// The timer starts counting from the current time.
BSTimer_c2860 g_timer_32755f0(0);
