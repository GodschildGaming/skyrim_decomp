// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSTimer_ce8350.h; the 2013 map names).
// Code origin: original; the static object has the type that its initialiser at 0xc2860 sets up.
// SPDX-License-Identifier: CC0-1.0
// 0x17ac770 appTimer (teardown)
// CI hash: 0x17ac770 ??__FappTimer@@YAXXZ
// Adapted bodies: none.
#include "BSTimer_17ac770.h"

// Probably the timer that the main loop pauses, resumes and advances: a guess from its use there.
BSTimer_17ac770 appTimer(0);
