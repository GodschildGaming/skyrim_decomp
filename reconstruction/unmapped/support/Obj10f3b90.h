// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f3b90, Table10f3b90, Function10f3b90, unk00, unk08, unk10, unk18, unk20, unk28, a_unused, a_table, a_index: GUESS(low) STANDIN; original owner is unknown; the array length is a guess from another one that fills the 0x18 bytes before it
#pragma once
#include <cstdint>

struct Table10f3b90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uintptr_t unk28[3];  // 28
};

class Obj10f3b90
{
public:
    static void* Function10f3b90(void* a_unused, const Table10f3b90* a_table, std::int32_t a_index);
};
