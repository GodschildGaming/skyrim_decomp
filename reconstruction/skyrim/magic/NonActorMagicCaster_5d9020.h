// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; through MagicCaster_5cd440.h, CrashLogger PDB names).
// Code origin: adapted from the merged twin 0x5f1330 (reconstruction/skyrim_shared/dialogue/MenuTopicManager_5f1330.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NonActorMagicCaster: STANDIN EXE_RTTI; the vftable at 0x18f9d10 of its MagicCaster base holds the function
// NonActorMagicCaster::SaveGame, NonActorMagicCaster::blameActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NonActorMagicCaster::unk48, a_buffer: GUESS(low)
#pragma once

#include <cstddef>

#include "../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"
#include "MagicCaster_5cd440.h"

// The class as its MagicCaster base sees it: the extra-data base in front of it is left out, so the offsets count from there.
class NonActorMagicCaster : public MagicCaster
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x5d9020

    TESObjectREFR* unk48;       // 48
    ActorHandle    blameActor;  // 50
};
static_assert(offsetof(NonActorMagicCaster, unk48) == 0x48, "NonActorMagicCaster::unk48 offset");
static_assert(offsetof(NonActorMagicCaster, blameActor) == 0x50, "NonActorMagicCaster::blameActor offset");
