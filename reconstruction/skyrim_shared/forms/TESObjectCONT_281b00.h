// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_9_o2.cpp:93
// TESObjectCONT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, REFR_LOCK, Actor, AsActor, gActor31df300: declared in skyrim_shared/actors/Actor_694720.h and skyrim_shared/refs/TESObjectREFR_532c50.h
// HasItem281b00: GUESS(low) STANDIN; a free-function view of the member function that skyrim_shared/actors/Character_68be80.cpp holds
// CanBeOpenedBy, g_lockpick31df2b0, a_reference, a_opener, a_checkLockpicks: GUESS(low) STANDIN
#pragma once
#include <cstdint>

#include "skyrim_shared/actors/Actor_694720.h"

class TESObjectCONT
{
public:
    // Whether an actor can open a container reference: it is not locked, or the actor owns it, has its key or,
    // when a_checkLockpicks is set, carries g_lockpick31df2b0.
    bool CanBeOpenedBy(TESObjectREFR* a_reference, TESForm* a_opener, bool a_checkLockpicks);
};

// Whether an actor carries an item; the number found goes to a_found.
bool HasItem281b00(Actor* a_actor, void* a_item, std::int32_t a_unk3, std::int32_t a_count, std::int32_t a_unk5,
                   std::uint32_t* a_found);  // callee at 0x68be80

extern TESKey* g_lockpick31df2b0;  // data at 0x31df2b0
