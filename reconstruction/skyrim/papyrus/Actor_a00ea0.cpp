// Source exposure: mixed (community declarations; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa00ea0 papyrus::Actor::IsBleedingOut
// CI hash: 0xa00ea0 ?IsBleedingOut@Actor@papyrus@@SA_NPEAVVM@@IPEAV1@@Z
// Adapted bodies: none
#include "Actor_a00ea0.h"

// Whether the actor is down and bleeding out, as an essential actor or not.
bool papyrus::Actor::IsBleedingOut(VM* a_vm, std::uint32_t a_stackID, ::Actor* a_self)
{
    const ACTOR_LIFE_STATE state = static_cast<ACTOR_LIFE_STATE>(a_self->actorState.actorState1.lifeState);
    return state == kBleedout || state == kEssentialDown;
}
