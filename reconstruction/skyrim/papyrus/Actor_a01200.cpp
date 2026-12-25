// Source exposure: mixed (community declarations; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa01200 papyrus::Actor::GetSitState
// CI hash: 0xa01200 ?GetSitState@Actor@papyrus@@SA?AW4SitState@@PEAVVM@@IPEAV1@@Z
// Adapted bodies: none
#include "Actor_a01200.h"

// How far the actor is with sitting down or standing up.
SitState papyrus::Actor::GetSitState(VM* a_vm, std::uint32_t a_stackID, ::Actor* a_self)
{
    switch (static_cast<SIT_SLEEP_STATE>(a_self->actorState.actorState1.sitSleepState)) {
    case kWantToSit:
    case kWaitingForSitAnim:
        return SitState::kPending;
    case kIsSitting:
        return SitState::kYes;
    case kWantToStand:
        return SitState::kLeaving;
    default:
        return SitState::kNo;
    }
}
