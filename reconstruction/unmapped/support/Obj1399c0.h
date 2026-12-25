// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1399c0, Entry1399c0, Iterator1399c0, Function1399c0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, a_position, a_index: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry1399c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};

struct Iterator1399c0
{
    explicit Iterator1399c0(Entry1399c0* a_position) : unk00(a_position) {}

    Entry1399c0* unk00;  // 00
};

class Obj1399c0
{
public:
    Iterator1399c0 Function1399c0(std::uint64_t a_index) const;

    Entry1399c0* unk00;  // 00
};
