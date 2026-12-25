// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond94940, Functiond94980, State_d94940: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_d94940 {
    void* ptr00;
    std::uint64_t count08;
};
static_assert(offsetof(State_d94940, ptr00) == 0x00, "State_d94940::ptr00 offset");
static_assert(offsetof(State_d94940, count08) == 0x08, "State_d94940::count08 offset");

void Functiond94980(void* a_ptr, std::uint64_t a_nextCount, void* a_arg);
void Functiond94940(const State_d94940* a_state, void* a_arg);
