// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through reconstruction/bscore/LockFreeRing_78bc10.h).
// Code origin: original reconstruction from the pinned image listing; the ring is the template of reconstruction/bscore/LockFreeRing_78bc10.h.
// SPDX-License-Identifier: CC0-1.0
// 0x522810 Obj522810::Function522810
// CI hash: 0x522810 ?Function522810@Obj522810@@QEAAPEAUEntry522720@@XZ
// Adapted bodies: none.
#include "Obj522810_522810.h"

// Takes the oldest entry of the ring; returns null when there is none.
Entry522720* Obj522810::Function522810()
{
    return ring1810.Pop();
}
