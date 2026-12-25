// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x78c580 RefrInteraction_78c580::RefrInteraction_78c580
// CI hash: 0x78c580 ??0RefrInteraction_78c580@@QEAA@PEAVActor_78c580@@PEAVTESObjectREFR_78c580@@@Z
// Adapted bodies: none
#include "RefrInteraction_78c580.h"

// Starts an interaction between an actor and a reference, keeping a handle to each.
RefrInteraction_78c580::RefrInteraction_78c580(Actor_78c580* a_actor, TESObjectREFR_78c580* a_ref) : synced(false)
{
    handle14 = a_actor->CreateRefHandle();
    handle10 = a_ref->CreateRefHandle();
}
