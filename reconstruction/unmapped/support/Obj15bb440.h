// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15bb440: STANDIN GUESS(low); a small record with two fixed start values; the class is not identified
// unk00, unk04, unk08, unk0C, unk10: GUESS(low); members whose meaning is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj15bb440
{
public:
    // Sets the two numbers to 0.25 and 0.1 and clears the rest.
    Obj15bb440();

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    bool unk10;   // 10
};
static_assert(offsetof(Obj15bb440, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(Obj15bb440, unk0C) == 0x0C, "unk0C offset");
static_assert(offsetof(Obj15bb440, unk10) == 0x10, "unk10 offset");
