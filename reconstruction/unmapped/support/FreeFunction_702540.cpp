// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: adapted from the matched twin 0x702520 (unmapped/support/Obj702520); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x702540 Function702540
// CI hash: 0x702540 ?Function702540@@YAXPEAVActorProcess@@@Z
// Adapted bodies: the compared body, from its twin 0x702520 (unmapped/support/Obj702520)
#include "FreeFunction_702540.h"

// Sets the time stamp in the high process data to the current clock value, if there is such data.
void Function702540(ActorProcess* a_process)
{
    if (a_process->High_10) {
        a_process->High_10->stampTime = g_clock324430c;
    }
}
