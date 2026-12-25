// Source exposure: mixed (community declarations; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa01260 papyrus::Actor::GetSleepState
// CI hash: 0xa01260 ?GetSleepState@Actor@papyrus@@SA?AW4SleepState@@PEAVVM@@IPEAV1@@Z
// Adapted bodies: none
#include "Actor_a01260.h"

// How far the actor is with going to sleep or waking up.
SleepState papyrus::Actor::GetSleepState(VM* a_vm, std::uint32_t a_stackID, ::Actor* a_self)
{
    switch (static_cast<SIT_SLEEP_STATE>(a_self->actorState.actorState1.sitSleepState)) {
    case kWantToSleep:
    case kWaitingForSleepAnim:
        return SleepState::kPending;
    case kIsSleeping:
        return SleepState::kYes;
    case kWantToWake:
        return SleepState::kLeaving;
    default:
        return SleepState::kNo;
    }
}
