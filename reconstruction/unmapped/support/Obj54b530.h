// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj54b530, Function54b530, a_first, a_second, a_third, unk00, unk08, unk10, unk18, unk20, unk28, unk2C, unk2E, unk2F, unk30, unk31: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj54b530
{
public:
    void Function54b530(std::uint8_t a_first, std::uint8_t a_second, std::uint8_t a_third);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint16_t unk2C;  // 2C
    std::uint8_t unk2E;  // 2E
    std::uint8_t unk2F;  // 2F
    std::uint8_t unk30;  // 30
    std::uint8_t unk31;  // 31
};
