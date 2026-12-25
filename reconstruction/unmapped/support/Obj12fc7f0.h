// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12fc7f0, Function12fc7f0, Function12fc800, Function12fc9b0, Function12fcae0, unk00, unk16A8, unk16B0, unk1738, unk1740, unk1748, unk1870: GUESS(low) STANDIN; original owner is unknown; that the four functions share one class is a guess from their neighbouring addresses
#pragma once
#include <cstdint>

class Obj12fc7f0
{
public:
    std::uint64_t* Function12fc7f0();
    std::uint64_t* Function12fc800();
    std::uint64_t* Function12fc9b0();
    bool Function12fcae0() const;

    std::uint64_t unk00[725];  // 00; not used here
    std::uint64_t unk16A8;  // 16A8
    std::uint64_t unk16B0[17];  // 16B0; not used here
    void* unk1738;  // 1738
    std::uint64_t unk1740;  // 1740
    std::uint64_t unk1748[37];  // 1748; not used here
    std::uint64_t unk1870;  // 1870
};
