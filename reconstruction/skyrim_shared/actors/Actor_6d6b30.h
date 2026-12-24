// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Actor_6d6b30, Function6f63e0, a_process: GUESS(low); Actor_6d6b30 is a view of Actor, whose included declaration lacks this member function
// Actor_6d6b30::GetIsDualCasting: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim/ai/combat/CombatInventoryItemMagic_82ec80.h, where Actor has no currentProcess
// Actor, ActorProcess, currentProcess: from skyrim_shared/actors/Actor_6740b0.h, labelled there
#pragma once

#include "Actor_6740b0.h"

// Reads the flag that the community layout calls isDualCasting.
bool Function6f63e0(ActorProcess* a_process);  // callee at 0x6f63e0, declared only

class Actor_6d6b30 : public Actor
{
public:
    bool GetIsDualCasting() const;  // compared: 0x6d6b30
};
