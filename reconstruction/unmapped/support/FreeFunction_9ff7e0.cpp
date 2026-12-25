// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the form follows the twin 0xa17ad0 (reconstruction/unmapped/support/FreeFunction_a17ad0.cpp); slots and the message are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9ff7e0 RemovePerk_9ff7e0
// CI hash: 0x9ff7e0 ?RemovePerk_9ff7e0@@YAXPEAVScriptMachine_9ff7e0@@IPEAVPerkOwner_9ff7e0@@PEAUPerk_9ff7e0@@@Z
// Adapted bodies: the compared body, from its twin 0xa17ad0 (reconstruction/unmapped/support/FreeFunction_a17ad0.cpp).
#include "FreeFunction_9ff7e0.h"

// Takes the perk from the actor, or writes an error when the script gave none.
void RemovePerk_9ff7e0(ScriptMachine_9ff7e0* a_machine, std::uint32_t a_stackID, PerkOwner_9ff7e0* a_actor, Perk_9ff7e0* a_perk)
{
    if (a_perk) {
        a_actor->RemovePerk(a_perk);
        return;
    }
    a_machine->WriteError(g_message1995040, a_stackID, 2);
}
