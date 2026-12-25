// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Token14322e0, First14322e0, Second14322e0, Third14322e0, Base14321a0, Owner14322e0: GUESS(low) STANDIN
// unk00, unk08, Unk_00, Function130a840, unk198, unk10, unk18, unk20, unk28, Slot_00: GUESS(low)
#pragma once

#include <cstdint>

// Runs a function on its data when it goes away.
class Token14322e0
{
public:
    Token14322e0() :
        unk00(nullptr),
        unk08(nullptr)
    {
    }
    ~Token14322e0()
    {
        if (unk08) {
            unk08(unk00);
        }
        unk00 = nullptr;
    }

    void* unk00;           // 00
    void (*unk08)(void*);  // 08
};

class First14322e0
{
public:
    virtual ~First14322e0();  // 00

    std::uint8_t unk08[0x10];  // 08
};

class Second14322e0
{
public:
    virtual void Unk_00();  // 00

    std::uint8_t unk08[0x100];  // 08
};

class Third14322e0
{
public:
    virtual void Slot_00();  // 00
    void Function130a840();

    std::uint64_t unk08;       // 08
    void* unk10;               // 10
    void* unk18;               // 18
    void* unk20;               // 20
    std::uint8_t unk28[0x50];  // 28
};

class Base14321a0 : public First14322e0, public Second14322e0, public Third14322e0
{
public:
    ~Base14321a0();
};

class Owner14322e0 : public Base14321a0
{
public:
    ~Owner14322e0();
    void Unk_00() override;
    void Slot_00() override;

    Token14322e0 unk198;  // 198
};
