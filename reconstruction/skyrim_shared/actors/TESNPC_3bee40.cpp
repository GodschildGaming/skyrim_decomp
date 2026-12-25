// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; the private Fallout 4 sibling through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3bee40 TESNPC::TurnFriendsToFoes
// CI hash: 0x3bee40 ?TurnFriendsToFoes@TESNPC@@QEAAXXZ
// Adapted bodies: none
#include "TESNPC_3bee40.h"

// Makes the player a foe of the second person of every relationship of this person that is a friendship or better.
void TESNPC::TurnFriendsToFoes()
{
    if (relationships) {
        relationships->ForEach([](BGSRelationship* a_relationship) {
            if (a_relationship && a_relationship->Function3a4a80() <= BGSRelationship::kFriend) {
                TESNPC* npc = a_relationship->npc2;
                BGSRelationship::Function3a4c00(npc, g_player3230778->GetActorBase(), BGSRelationship::kFoe);
            }
            return true;
        });
    }
}
