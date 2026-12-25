// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the included bshavok/hkpWorld_b5a190.h, which carries CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb3c8d0 Ownerb3c8d0::CreateAgent
// Adapted bodies: none.
// CI hash: 0xb3c8d0 ?CreateAgent@Ownerb3c8d0@@SAPEAUAgentDatab3c8d0@@AEBUAgentInputb3c8d0@@PEAUhkpAgentEntry@@PEAU2@@Z
#include "Ownerb3c8d0_b3c8d0.h"

// guess: creates the agent for the two bodies of the input and puts it into the data; sets up the entry's command and
// its number of contact points. Returns the end of the data.
AgentDatab3c8d0* Ownerb3c8d0::CreateAgent(const AgentInputb3c8d0& a_input, hkpAgentEntry* a_entry, AgentDatab3c8d0* a_data)
{
    a_entry->m_streamCommand_0 &= kKeptCommand;
    a_entry->m_streamCommand_0 |= kCreatedCommand;
    const hkpCollisionDispatcher& dispatcher = *a_input.input->dispatcher;
    a_data->agent = NewAgent(dispatcher, *a_input.bodyA, *a_input.bodyB, *a_input.input, a_input.contactManager);
    a_entry->m_numContactPoints_2 = kNoContactPoints;
    return a_data + 1;
}
