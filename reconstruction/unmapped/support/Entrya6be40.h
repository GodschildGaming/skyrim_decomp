// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the pair and part types come from PairArray_58eb10.h.
// SPDX-License-Identifier: CC0-1.0
// Entrya6be40, unk00, unk40, unk48, unk50: GUESS(low) STANDIN; the class is unknown
#pragma once

#include "../../bscore/PairArray_58eb10.h"
#include <cstddef>

class Entrya6be40
{
public:
    ~Entrya6be40();  // compared: 0xa6be40

    Pair5963d0    unk00;  // 00
    Parteb1100    unk40;  // 40
    std::uint64_t unk48;  // 48
    Pair596460    unk50;  // 50
};
static_assert(offsetof(Entrya6be40, unk50) == 0x50, "unk50 offset");
