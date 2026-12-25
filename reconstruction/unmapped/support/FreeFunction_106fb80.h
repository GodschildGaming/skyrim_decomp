// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function106fb80, Obj106fb80, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj106fb80
{
    std::uint8_t unk00[0x18D];  // 00
    std::uint8_t flag18D;       // 18D
    std::uint8_t unk18E[0x2];   // 18E
    std::uint32_t state190;     // 190
};
static_assert(offsetof(Obj106fb80, flag18D) == 0x18D, "flag18D offset");
static_assert(offsetof(Obj106fb80, state190) == 0x190, "state190 offset");

void Function106fb80(Obj106fb80* a_obj);  // compared: 0x106fb80
