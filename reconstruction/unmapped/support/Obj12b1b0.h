// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x12b0b0.
// SPDX-License-Identifier: CC0-1.0
// Obj12b1b0, Obj12b1b0::Function12b1b0, unk00, unk08: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstdint>

class Obj12b1b0
{
public:
    void Function12b1b0(std::uint64_t a_first, std::uint64_t a_second);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Obj12b1b0) == 0x10, "Obj12b1b0 size");
