// Source exposure: mixed (CrashLogger PDB types; CommonLibSSE-NG declarations in the twin; the pinned image listing).
// Code origin: adapted from the matched twin 0x310800 (skyrim_shared/world/TESWorldSpace_30db60), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x310d50 Function310d50
// CI hash: 0x310d50 ?Function310d50@@YAXPEAUTESWorldSpace@@PEAX@Z
// Adapted bodies: the compared body, from its twin 0x310800 (skyrim_shared/world/TESWorldSpace_30db60)
#include "FreeFunction_310d50.h"

// Passes the argument on to the persistent cell, when there is both an argument and such a cell.
void Function310d50(TESWorldSpace* a_world, void* a_argument)
{
    if (a_argument && a_world->persistentCell) {
        Function2c2f70(a_world->persistentCell, a_argument);
    }
}
