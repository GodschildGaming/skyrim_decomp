// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function703bc0, Target_703bc0, Owner_703bc0, gValue_703bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_703bc0 {
    std::uint8_t unk00[0x200];
    float value200;
    std::uint8_t unk204[0x12b];
    bool flag32f;
};
static_assert(offsetof(Target_703bc0, value200) == 0x200, "Target_703bc0::value200 offset");
static_assert(offsetof(Target_703bc0, flag32f) == 0x32f, "Target_703bc0::flag32f offset");

struct Owner_703bc0 {
    std::uint8_t unk00[0x08];
    Target_703bc0* target08;
};
static_assert(offsetof(Owner_703bc0, target08) == 0x08, "Owner_703bc0::target08 offset");

extern float gValue_703bc0;

void Function703bc0(Owner_703bc0* a_owner, bool a_flag);
