// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14675f0, Header14675f0, Function14675f0, a_value, unk00, unk01, unk02, unk02_64, Function1467600: GUESS(low) STANDIN; original owner is unknown; that the record holds a length in network byte order is a guess
// ntohs: OBSERVED; an import of the image, called through its jump
#pragma once
#include "Owner146e830_146e830.h"
#include <cstdint>

extern "C" std::uint16_t __stdcall ntohs(std::uint16_t a_value);

// The long length directly follows two bytes, so the record is packed.
#pragma pack(push, 1)
struct Header14675f0
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    union
    {
        std::uint16_t unk02;     // 02
        std::uint64_t unk02_64;  // 02
    };
};
#pragma pack(pop)

class Obj14675f0
{
public:
    std::uint16_t Function14675f0() const;
    std::uint64_t Function1467600() const;

    const Header14675f0* unk00;  // 00
};
