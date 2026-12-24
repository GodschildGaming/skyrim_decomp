// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj120900, unk00, unk08, unk10, unk18: GUESS(low); four values cleared as eight-byte words, class and purpose unknown
#pragma once

#include <cstdint>

class Obj120900
{
public:
    Obj120900();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Obj120900) == 0x20, "Obj120900 size");
