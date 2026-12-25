// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Target_6ebe40, Actor_6ebe40, State_6ebe40, GetTarget_6ebe40, EvalTarget_6ebe40, UpdateSlot_6ebe40, TouchActor_6ebe40, ResetState_6ebe40, RefreshState_6ebe40, IsReady_6ebe40, NotifyA_6ebe40, NotifyB_6ebe40, ApplySub_6ebe40, Function6ebe40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_6ebe40;
struct SubObj_6ebe40;

struct Actor_6ebe40 {
    std::uint8_t unk00[0x70];
    std::uint8_t sub70[0xF0];
    SubObj_6ebe40* sub160;
};
static_assert(offsetof(Actor_6ebe40, sub70) == 0x70, "Actor_6ebe40::sub70 offset");
static_assert(offsetof(Actor_6ebe40, sub160) == 0x160, "Actor_6ebe40::sub160 offset");

struct State_6ebe40 {
    std::uint8_t unk00[0x18];
    std::uint64_t slot18;
    Target_6ebe40* current20;
};
static_assert(offsetof(State_6ebe40, slot18) == 0x18, "State_6ebe40::slot18 offset");
static_assert(offsetof(State_6ebe40, current20) == 0x20, "State_6ebe40::current20 offset");

Target_6ebe40* GetTarget_6ebe40(Actor_6ebe40* actor);
void* EvalTarget_6ebe40(Target_6ebe40* target, Actor_6ebe40* actor);
void UpdateSlot_6ebe40(std::uint64_t* slot, Target_6ebe40* target, void* evalResult, Actor_6ebe40* actor);
void TouchActor_6ebe40(void* sub70);
void ResetState_6ebe40(State_6ebe40* state, std::uint32_t flag);
void RefreshState_6ebe40(State_6ebe40* state);
bool IsReady_6ebe40(Actor_6ebe40* actor);
void NotifyA_6ebe40(Actor_6ebe40* actor);
void NotifyB_6ebe40(Actor_6ebe40* actor);
void ApplySub_6ebe40(SubObj_6ebe40* sub, Target_6ebe40* target);

bool Function6ebe40(State_6ebe40* state, Actor_6ebe40* actor);
