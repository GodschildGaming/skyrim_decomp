// Source exposure: mixed (community declarations; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::IsBleedingOut: OBSERVED; the name the image registers 0xa00ea0 under for the script class
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// Actor, ActorState, ActorState1 and its bit fields: from skyrim_shared/actors/Actor_6740b0.h, labelled there
// ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kEssentialDown, ACTOR_LIFE_STATE::kBleedout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/ActorState.h
// a_vm, a_self, state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_6740b0.h"

class VM;

enum ACTOR_LIFE_STATE
{
    kEssentialDown = 7,
    kBleedout = 8
};

namespace papyrus
{
    class Actor
    {
    public:
        static bool IsBleedingOut(VM* a_vm, std::uint32_t a_stackID, ::Actor* a_self);  // compared: 0xa00ea0
    };
}
