// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xaad9a0 TextBufferaad9a0::IsBeforeaad9a0
// CI hash: 0xaad9a0 ?IsBeforeaad9a0@TextBufferaad9a0@@QEBA?AUBoolaad9a0@@PEBD@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "TextBufferaad9a0.h"

// Reports whether the text sorts before another one.
Boolaad9a0 TextBufferaad9a0::IsBeforeaad9a0(const char* a_other) const
{
    return Compareaad9a0(text, a_other) < 0;
}
