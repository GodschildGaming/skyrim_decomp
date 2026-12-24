// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit of 0x138dbc0 (unmapped/support/Obj138dbc0.h), which copies an 8-byte field the same way. Stamped as a twin of 0x12da280 (unmapped/support/Obj12da280.h, same change).
// SPDX-License-Identifier: CC0-1.0
// Obj138dbe0, unk00, a_other: GUESS(low) STANDIN; the owner is unknown, and that this is a copy constructor is a guess
#pragma once

#include <cstdint>

class Obj138dbe0
{
public:
    Obj138dbe0(const Obj138dbe0& a_other);  // compared: 0x138dbe0

    std::uint16_t unk00;  // 00
};
static_assert(sizeof(Obj138dbe0) == 0x02, "Obj138dbe0 size");
