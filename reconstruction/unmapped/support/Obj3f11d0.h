// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3f11d0, Entry3f11d0, Function3f11d0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, a_unused, a_position, a_entry, next: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry3f11d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Entry3f11d0* unk40;  // 40
};

class Obj3f11d0
{
public:
    static void Function3f11d0(void* a_unused, Entry3f11d0* a_position, Entry3f11d0* a_entry);
};
