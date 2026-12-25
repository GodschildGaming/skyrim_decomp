// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from PairArray_58eb10.h.
// SPDX-License-Identifier: CC0-1.0
// Item995b10, Owned995b10: GUESS(low) STANDIN; only the sizes and the destructors are known
// owned, unk00, unk08, unk10, name, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include "PairArray_58eb10.h"

// The object that an element owns.
struct Owned995b10
{
    ~Owned995b10();  // callee at 0x1908c0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Owned995b10) == 0x18, "the size given back to the heap");

struct Item995b10
{
    ~Item995b10() { delete owned; }

    Owned995b10*  owned;  // 00
    std::uint64_t unk08;  // 08
    Parteb1100    name;   // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(Item995b10) == 0x38, "the step between two elements");
