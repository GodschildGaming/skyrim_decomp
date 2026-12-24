// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit of 0x138dbc0 (unmapped/support/Obj138dbc0.h), which copies an 8-byte field the same way.
// SPDX-License-Identifier: CC0-1.0
// Obj12da280, unk00, a_other: GUESS(low) STANDIN; the owner is unknown, and that this is a copy constructor is a guess
#pragma once

#include <cstdint>

class Obj12da280
{
public:
    Obj12da280(const Obj12da280& a_other);  // compared: 0x12da280

    std::uint16_t unk00;  // 00
};
static_assert(sizeof(Obj12da280) == 0x02, "Obj12da280 size");
