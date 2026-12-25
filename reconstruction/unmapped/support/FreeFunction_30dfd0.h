// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function30dfd0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj30dfd0 {
    std::uint8_t unk00[0xA2];
    std::uint16_t flagsA2;
};
static_assert(offsetof(Obj30dfd0, flagsA2) == 0xA2, "Obj30dfd0::flagsA2 offset");

void Function30dfd0(Obj30dfd0* a_obj, std::uint32_t a_bit, bool a_set);  // compared: 0x30dfd0
