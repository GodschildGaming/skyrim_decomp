// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4700, Value_e4700, gValA_e4700, gValB_e4700, GetValue_e4700, RegisterExit_e4700, OnExit_e4700: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Value_e4700 {
    std::uint8_t tag00;
    std::uint8_t unk01[0x07];
    double data08;
};
static_assert(offsetof(Value_e4700, tag00) == 0x00, "Value_e4700::tag00 offset");
static_assert(offsetof(Value_e4700, data08) == 0x08, "Value_e4700::data08 offset");

extern Value_e4700 gValA_e4700;
extern Value_e4700 gValB_e4700;

double GetValue_e4700();
void OnExit_e4700();
void RegisterExit_e4700(void (*a_fn)());

void Functione4700();
