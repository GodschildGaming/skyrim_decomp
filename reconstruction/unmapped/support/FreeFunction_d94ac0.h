// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond94ac0, Functiond94a10, State_d94ac0: GUESS(low)
#pragma once

#include <cstddef>

struct State_d94ac0 {
    void* ptr00;
    void* ptr08;
};
static_assert(offsetof(State_d94ac0, ptr00) == 0x00, "State_d94ac0::ptr00 offset");
static_assert(offsetof(State_d94ac0, ptr08) == 0x08, "State_d94ac0::ptr08 offset");

void Functiond94a10(void* a_first, void* a_second, void* a_arg);
void Functiond94ac0(const State_d94ac0* a_state, void* a_arg);
