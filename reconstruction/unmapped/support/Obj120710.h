// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120710, Assign, a_other, unk00: GUESS(low)
#pragma once

#include <cstdint>

// guess: a colour packed in 32 bits; the functions beside it set its four bytes one by one.
class Obj120710
{
public:
    void Assign(const Obj120710& a_other);  // compared: 0x120710

    std::uint32_t unk00;  // 00
};
