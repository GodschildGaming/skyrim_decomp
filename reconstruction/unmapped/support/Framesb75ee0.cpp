// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb75ee0 Framesb75ee0::Setb75ee0
// CI hash: 0xb75ee0 ?Setb75ee0@Framesb75ee0@@QEAAXPEBX0@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Framesb75ee0.h"

// Sets both frame rotations.
void Framesb75ee0::Setb75ee0(const void* a_first, const void* a_second)
{
    first.Setb75ee0(a_first);
    second.Setb75ee0(a_second);
}
