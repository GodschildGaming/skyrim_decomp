// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item8540a0, Owner8540a0: GUESS(low) STANDIN
// Function820ab0, a_data, unk00, unk30, Function8540a0, unk08, unk10, unk12, unk14, unk5C, item, i: GUESS(low)
#pragma once

#include <cstdint>

class Item8540a0
{
public:
    void Function820ab0(void* a_data);

    std::uint8_t unk00[0x30];  // 00
    std::uint32_t unk30;       // 30
};

class Owner8540a0
{
public:
    void Function8540a0(void* a_data);

    void* unk00;               // 00
    Item8540a0** unk08;        // 08
    std::uint16_t unk10;       // 10
    std::uint16_t unk12;       // 12
    std::uint8_t unk14[0x48];  // 14
    std::uint32_t unk5C;       // 5C
};
