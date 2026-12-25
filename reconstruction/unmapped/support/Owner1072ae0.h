// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Body1072ae0, Skeleton1072ae0, Data1072ae0, Owner1072ae0: GUESS(low) STANDIN
// Functionb4aff0, unk00, unk30, unk10, unk18, unk38, unk40, Function1072ae0, unk50, count, i, Get, a_index: GUESS(low)
#pragma once

#include <cstdint>

class Body1072ae0
{
public:
    void Functionb4aff0();
};

struct Skeleton1072ae0
{
    std::uint8_t unk00[0x30];  // 00
    int unk30;                 // 30
};

struct Data1072ae0
{
    Body1072ae0* Get(int a_index) const { return a_index < 0 ? nullptr : unk10[a_index]; }

    std::uint8_t unk00[0x10];      // 00
    Body1072ae0* const* unk10;     // 10
    std::uint8_t unk18[0x18];      // 18
    const int* unk30;              // 30
    std::uint64_t unk38;           // 38
    const Skeleton1072ae0* unk40;  // 40
};

class Owner1072ae0
{
public:
    void Function1072ae0();

    std::uint8_t unk00[0x50];  // 00
    Data1072ae0* unk50;        // 50
};
