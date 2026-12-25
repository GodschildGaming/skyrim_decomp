// Source exposure: mixed (repository declarations; FO4 PDB name and Fallout 3 sibling source through reconstruction/bscore/AutoMemContext.h; the pinned image listing).
// Code origin: the constructor is written from the pinned image listing; AutoMemContext comes from reconstruction/bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// 0x3adb30 Obj3adb30::Obj3adb30
// CI hash: 0x3adb30 ??0Obj3adb30@@QEAA@XZ
// Adapted bodies: AutoMemContext of reconstruction/bscore/AutoMemContext.h (similar to the sibling named in the header).
#include "Obj3adb30_3adb30.h"

// Constructs both slots, then clears the three flags inside a memory context scope.
Obj3adb30::Obj3adb30()
{
    AutoMemContext context(g_memoryContext_tls_0x768);
    unk11 = false;
    unk12 = false;
    unk10 = false;
}
