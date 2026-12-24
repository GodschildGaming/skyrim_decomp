// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x11018d0.
// SPDX-License-Identifier: CC0-1.0
// Obj2b6110, Obj2b6110::Function2b6110, unk00, unk08: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstdint>

class Obj2b6110
{
public:
    void Function2b6110();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Obj2b6110) == 0x10, "Obj2b6110 size");
