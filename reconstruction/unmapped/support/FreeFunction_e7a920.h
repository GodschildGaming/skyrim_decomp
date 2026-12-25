// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione7a920, Functione7a950, State_e7a920: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_e7a920 {
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
    float field0c;
    float field10;
    std::uint32_t unk14;
    std::uint8_t tail18[0x08];
};
static_assert(offsetof(State_e7a920, field04) == 0x04, "State_e7a920::field04 offset");
static_assert(offsetof(State_e7a920, field08) == 0x08, "State_e7a920::field08 offset");
static_assert(offsetof(State_e7a920, field0c) == 0x0c, "State_e7a920::field0c offset");
static_assert(offsetof(State_e7a920, field10) == 0x10, "State_e7a920::field10 offset");
static_assert(offsetof(State_e7a920, tail18) == 0x18, "State_e7a920::tail18 offset");

void Functione7a950(std::uint8_t* a_tail, std::uint32_t a_zero);
void Functione7a920(State_e7a920* a_state, float a_f0c, float a_f10, std::uint32_t a_f00,
                    std::uint32_t a_f04, std::uint32_t a_f08);
