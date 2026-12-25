// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133dce0, Entry133dce0, Function133dce0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, a_first, a_count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry133dce0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

class Obj133dce0
{
public:
    static Entry133dce0* Function133dce0(Entry133dce0* a_first, std::int64_t a_count);
};
