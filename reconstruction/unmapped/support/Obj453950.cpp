// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x453950 Obj453950::Load453950
// CI hash: 0x453950 ?Load453950@Obj453950@@UEAAXPEAUStream453950@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Obj453950.h"

// Loads the second base, then passes the same stream to a method of the first one.
void Obj453950::Load453950(Stream453950* a_stream)
{
    Base453950::Load453950(a_stream);
    Unk_0C(a_stream);
}
