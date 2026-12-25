// Source exposure: mixed (community declarations; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::GetSitState: OBSERVED; the name the image registers 0xa01200 under for the script class
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// Actor, ActorState, ActorState1 and its bit fields: from skyrim_shared/actors/Actor_6740b0.h, labelled there
// SIT_SLEEP_STATE, SIT_SLEEP_STATE::kWantToSit, SIT_SLEEP_STATE::kWaitingForSitAnim, SIT_SLEEP_STATE::kIsSitting, SIT_SLEEP_STATE::kWantToStand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_vm, a_self, SitState, SitState::kNo, SitState::kPending, SitState::kYes, SitState::kLeaving: GUESS(low); the numbers a script gets
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_6740b0.h"

class VM;

enum SIT_SLEEP_STATE
{
    kWantToSit = 1,
    kWaitingForSitAnim = 2,
    kIsSitting = 3,
    kWantToStand = 4
};

// What a script gets.
enum class SitState : std::uint32_t
{
    kNo = 0,
    kPending = 2,
    kYes = 3,
    kLeaving = 4
};

namespace papyrus
{
    class Actor
    {
    public:
        static SitState GetSitState(VM* a_vm, std::uint32_t a_stackID, ::Actor* a_self);  // compared: 0xa01200
    };
}
