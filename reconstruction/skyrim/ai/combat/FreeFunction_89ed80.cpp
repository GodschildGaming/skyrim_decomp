// Source exposure: mixed (through CombatBehaviorContextFlee_89ed20.h, CrashLogger PDB names and community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x89ed80 ?Function89ed80@@YAXXZ
// 0x89ed80 Function89ed80
// Adapted bodies: none
#include "FreeFunction_89ed80.h"

// Clears the flag that CombatBehaviorContextFlee::Enter sets on the running thread's combat state.
void Function89ed80()
{
    g_combatFleeOwner->root158->state20->node8->flag4 = false;
}
