// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x80e1a0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5cdb60 ActorMagicCaster_5cdb60::Function5cdb60
// CI hash: 0x5cdb60 ?Function5cdb60@ActorMagicCaster_5cdb60@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x80e1a0 (skyrim/ai/combat/CombatAnimation_80e1a0)
#include "ActorMagicCaster_5cdb60.h"

// Enters the first casting state and lets the caster handle the request.
void ActorMagicCaster_5cdb60::Function5cdb60()
{
    state = State::kUnk01;
    RequestCastImpl();
}
