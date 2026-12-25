// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heapec9ea0, Objectec9ea0, Ownerec9ea0: GUESS(low) STANDIN
// Functioncdfc60, a_memory, unk38, unk30, unk28, unk00, unk40: GUESS(low)
#pragma once

#include <cstdint>

class Heapec9ea0
{
public:
    void Functioncdfc60(void* a_memory);
};

class Objectec9ea0
{
public:
    ~Objectec9ea0()
    {
        if (unk38) {
            unk30->Functioncdfc60(unk38);
        }
        unk30->Functioncdfc60(unk28);
    }

    std::uint8_t unk00[0x28];  // 00
    void* unk28;               // 28
    Heapec9ea0* unk30;         // 30
    void* unk38;               // 38
    std::uint8_t unk40[0x18];  // 40
};

class Ownerec9ea0
{
public:
    ~Ownerec9ea0();

    Objectec9ea0* unk00;  // 00
};
