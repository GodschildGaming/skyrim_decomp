// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8e15e0, Parent8e15e0, Owner8e15e0, Helper86a3f0, unk00, parent08, unk10, sub80, unk80, val8C, unk90, valC4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Parent8e15e0 {
    std::uint8_t unk00[0x8C];
    float val8C;
    std::uint8_t unk90[0x34];
    float valC4;
};
static_assert(offsetof(Parent8e15e0, val8C) == 0x8C, "Parent8e15e0::val8C offset");
static_assert(offsetof(Parent8e15e0, valC4) == 0xC4, "Parent8e15e0::valC4 offset");

struct Owner8e15e0 {
    std::uint8_t unk00[0x08];
    Parent8e15e0* parent08;
    std::uint8_t unk10[0x70];
    std::uint8_t sub80[0x0C];
    float val8C;
};
static_assert(offsetof(Owner8e15e0, parent08) == 0x08, "Owner8e15e0::parent08 offset");
static_assert(offsetof(Owner8e15e0, sub80) == 0x80, "Owner8e15e0::sub80 offset");
static_assert(offsetof(Owner8e15e0, val8C) == 0x8C, "Owner8e15e0::val8C offset");

void Helper86a3f0(void* a_sub, void* a_unused, float a_valC4, float a_val8C);

void Function8e15e0(Owner8e15e0* a_self, void* a_unused);  // compared: 0x8e15e0
