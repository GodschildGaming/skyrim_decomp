// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x786250 ProcessLists_786250::Function786250
// CI hash: 0x786250 ?Function786250@ProcessLists_786250@@QEAAXPEBVTESFaction@@@Z
// Adapted bodies: none
#include "ProcessLists_786250.h"

// Calls Function6c93b0 with the player on every flagged high-process actor of the crime faction whose value 3 towards the player is positive.
void ProcessLists_786250::Function786250(const TESFaction* a_faction)
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorPtr786250 pointer(highActorHandles[i]);
        Actor_786250* const  actor = static_cast<Actor_786250*>(pointer.get());
        if (actor && actor->HasBoolBit30() && actor->Function67ea40() == a_faction &&
            actor->Function6a2520(g_player3230778, kRelation786250) > 0) {
            actor->Function6c93b0(g_player3230778, nullptr);
        }
    }
}
