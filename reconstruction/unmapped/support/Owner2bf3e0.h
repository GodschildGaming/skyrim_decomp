// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Extra2bf3e0, World2bf3e0, Owner2bf3e0: GUESS(low) STANDIN
// Function1669a0, Function30e430, g_default31df450, Function2bf3e0, unk00, unk40, unk41, unk48, unk49, unk128, shared, own: GUESS(low)
#pragma once

#include <cstdint>

class Extra2bf3e0
{
public:
    void* Function1669a0() const;
};

class World2bf3e0
{
public:
    void* Function30e430() const;
};

extern void* g_default31df450;

class Owner2bf3e0
{
public:
    void* Function2bf3e0() const;

    std::uint8_t unk00[0x40];  // 00
    std::uint8_t unk40;        // 40
    std::uint8_t unk41[0x7];   // 41
    Extra2bf3e0 unk48;         // 48
    std::uint8_t unk49[0xDF];  // 49
    World2bf3e0* unk128;       // 128
};
