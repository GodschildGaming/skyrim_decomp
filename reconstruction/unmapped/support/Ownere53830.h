// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Parte53830, Ownere53830: GUESS(low) STANDIN
// a_value, unk88, unk58, Functione53520, a_position, a_unused, unk00, unk50, unk60, Functione53830, a_offset, unk18, unk20, unk68, unk70, Set, IsSet, a_flag: GUESS(low)
#pragma once

#include <cstdint>

class Parte53830
{
public:
    void Set(bool a_value)
    {
        if (a_value && !IsSet(1)) {
            unk88 |= 8;
        } else {
            unk88 &= ~8;
        }
        unk58 = nullptr;
    }
    bool IsSet(std::uint16_t a_flag) const { return (unk88 & a_flag) != 0; }
    void Functione53520(std::uint64_t a_position, int a_unused, bool a_value);

    std::uint8_t unk00[0x50];  // 00
    std::uint16_t unk50;       // 50
    void* unk58;               // 58
    std::uint8_t unk60[0x28];  // 60
    std::uint16_t unk88;       // 88
};

class Ownere53830
{
public:
    void Functione53830(std::uint64_t a_offset);

    std::uint8_t unk00[0x18];  // 00
    Parte53830* unk18;         // 18
    std::uint8_t unk20[0x40];  // 20
    std::uint64_t unk60;       // 60
    std::uint64_t unk68;       // 68
    std::uint64_t unk70;       // 70
};
