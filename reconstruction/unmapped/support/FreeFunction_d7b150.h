// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7b150, StateD7b150, q00, q08, q10, ptr18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StateD7b150 {
    std::uint64_t q00;
    std::uint64_t q08;
    std::uint64_t q10;
    void* ptr18;
};
static_assert(offsetof(StateD7b150, q08) == 0x08, "StateD7b150::q08 offset");
static_assert(offsetof(StateD7b150, q10) == 0x10, "StateD7b150::q10 offset");
static_assert(offsetof(StateD7b150, ptr18) == 0x18, "StateD7b150::ptr18 offset");

StateD7b150* Functiond7b150(StateD7b150* a_self, void* a_ptr);  // compared: 0xd7b150
