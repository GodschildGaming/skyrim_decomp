// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through reconstruction/bscore/LockFreeRing_78bc10.h).
// Code origin: the ring template of reconstruction/bscore/LockFreeRing_78bc10.h, instantiated for a ring of 256 entries.
// SPDX-License-Identifier: CC0-1.0
// 0x522720 LockFreeRing<Entry522720,256>::Push
// CI hash: 0x522720 ?Push@?$LockFreeRing@UEntry522720@@$0BAA@@@QEAAXPEAUEntry522720@@@Z
// Adapted bodies: none.
#include "LockFreeRing_522720.h"

// The ring of 256 whose Push the image keeps out of line; the body is in the template.
template void LockFreeRing<Entry522720, 256>::Push(Entry522720*);
