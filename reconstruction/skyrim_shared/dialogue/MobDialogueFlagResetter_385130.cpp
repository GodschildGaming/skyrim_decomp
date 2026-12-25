// Source exposure: mixed (CrashLogger PDB names; community headers through the included units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x385130 MobDialogueFlagResetter::Func1_1403263F0
// CI hash: 0x385130 ?Func1_1403263F0@MobDialogueFlagResetter@@UEAAXPEAUDialogueMob385130@@@Z
// Adapted bodies: none
#include "MobDialogueFlagResetter_385130.h"

// Forgets who the actor greets and takes one kind of extra data off it under the list's lock.
void MobDialogueFlagResetter::Func1_1403263F0(DialogueMob385130* a_mob)
{
    if (a_mob->process) {
        a_mob->process->SetGreetingPlayer(nullptr);
    }
    RemoveLocked385130(a_mob->extraList, kGreetedExtraData);
}
