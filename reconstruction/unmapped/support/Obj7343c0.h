// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj7343c0, Obj7343c0::parts, Obj7343c0::unk38, Obj7343c0::unk40, Parts7343c0, Parts7343c0::head, Parts7343c0::tail, Head7343c0, Head7343c0::unk00, Head7343c0::unk08, Head7343c0::unk10, Head7343c0::unk18, Head7343c0::unk1C, Tail7343c0, Tail7343c0::unk00, Tail7343c0::unk08, Tail7343c0::unk10, Tail7343c0::unk14: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// The first part: three words and a number.
struct Head7343c0
{
    Head7343c0() : unk00(0), unk08(0), unk10(0), unk18(0) {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(Head7343c0) == 0x20, "Head7343c0 size");

// The second part: two words, a number and a byte.
struct Tail7343c0
{
    Tail7343c0() : unk00(0), unk08(0), unk10(0), unk14(0) {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint8_t  unk14;  // 14
};
static_assert(sizeof(Tail7343c0) == 0x18, "Tail7343c0 size");

// Both parts together; two of the numbers start with a value.
struct Parts7343c0
{
    Parts7343c0()
    {
        head.unk18 = 1;
        tail.unk10 = 0x10000;
    }

    Head7343c0 head;  // 00
    Tail7343c0 tail;  // 20
};
static_assert(sizeof(Parts7343c0) == 0x38, "Parts7343c0 size");

class Obj7343c0
{
public:
    Obj7343c0();

    Parts7343c0   parts;  // 00
    std::uint64_t unk38;  // 38
    std::uint8_t  unk40;  // 40
};
static_assert(offsetof(Obj7343c0, unk38) == 0x38, "Obj7343c0 unk38 offset");
static_assert(offsetof(Obj7343c0, unk40) == 0x40, "Obj7343c0 unk40 offset");
