// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit of 0x138dbc0 (unmapped/support/Obj138dbc0.h), which copies an 8-byte field the same way. Stamped as a twin of 0x12da280 (unmapped/support/Obj12da280.h, same change).
// SPDX-License-Identifier: CC0-1.0
// Obj1418f00, unk00, a_other: GUESS(low) STANDIN; the owner is unknown, and that this is a copy constructor is a guess
#pragma once

#include <cstdint>

class Obj1418f00
{
public:
    Obj1418f00(const Obj1418f00& a_other);  // compared: 0x1418f00

    std::uint16_t unk00;  // 00
};
static_assert(sizeof(Obj1418f00) == 0x02, "Obj1418f00 size");
