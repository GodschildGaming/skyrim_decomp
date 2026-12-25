// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// List138a740, Message1399db0, Owner1399db0: GUESS(low) STANDIN
// a_first, a_last, a_other, unk00, a_second, a_value, unk02, unk08, unk38, Function1399db0, Function1393c30, a_message, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstdint>

// A list of values; up to eight are kept inside.
class List138a740
{
public:
    List138a740(const std::uint16_t* a_first, const std::uint16_t* a_last);
    List138a740(const List138a740& a_other);
    ~List138a740();

    std::uint16_t* unk00;    // 00
    std::uint16_t* unk08;    // 08
    std::uint16_t* unk10;    // 10
    std::uint64_t unk18;     // 18
    std::uint16_t unk20[8];  // 20
};

struct Message1399db0
{
    Message1399db0(std::uint16_t a_first, std::uint16_t a_second, const std::uint16_t& a_value) :
        unk00(a_first),
        unk02(a_second),
        unk08(nullptr, nullptr),
        unk38(&a_value, &a_value + 1)
    {
    }

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    List138a740 unk08;   // 08
    List138a740 unk38;   // 38
};

class Owner1399db0
{
public:
    void Function1399db0(std::uint16_t a_first, std::uint16_t a_second, std::uint16_t a_value);
    void Function1393c30(Message1399db0 a_message);
};
