// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefCountd06840, Statecfc640, Ownerd06840: GUESS(low) STANDIN
// unk08, a_other, unk00, unk10, unk14, unk18, unk20: GUESS(low)
#pragma once

#include <cstdint>

class RefCountd06840
{
public:
    RefCountd06840() :
        unk08(1)
    {
    }
    virtual ~RefCountd06840();  // 00

    // volatile: the count of owners; the listing keeps its first write apart from the rest of the constructor
    volatile int unk08;  // 08
};

class Statecfc640
{
public:
    Statecfc640(const Statecfc640& a_other);

    void* unk00;  // 00
};

class Ownerd06840 : public RefCountd06840
{
public:
    Ownerd06840(const Ownerd06840& a_other);

    std::uint32_t unk10;      // 10
    std::uint8_t unk14[0x4];  // 14
    void* unk18;              // 18
    Statecfc640 unk20;        // 20
};
