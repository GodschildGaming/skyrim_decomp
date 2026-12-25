// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj25e6a0, Function25e6c0, a_other, unk00: GUESS(low) STANDIN; original owner is unknown; that the three functions share one class is a guess from their neighbouring addresses
#pragma once
#include <cstdint>

class Obj25e6a0
{
public:
    Obj25e6a0();
    void Function25e6c0();
    bool operator==(const Obj25e6a0& a_other) const;

    std::uint16_t unk00;  // 00
};
