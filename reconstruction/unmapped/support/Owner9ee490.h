// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Value9ee490, Callback9ee490, Pointer9ee490, Machine9ee490, Owner9ee490: GUESS(low) STANDIN
// Function1491a00, unk00, unk08, Unk_01, Function385410, a_object, Function1489c10, Function9ee490, a_value, unk10, unk18, unk20, Reset, object: GUESS(low)
#pragma once

#include <cstdint>

class Value9ee490
{
public:
    ~Value9ee490() { Function1491a00(); }

    void Function1491a00();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Callback9ee490
{
public:
    virtual ~Callback9ee490();  // 00
    virtual void Unk_01();      // 01
};

void Function385410(void* a_object);

class Pointer9ee490
{
public:
    void Reset()
    {
        void* const object = unk00;
        if (object) {
            unk00 = nullptr;
            Function385410(object);
        }
    }

    void* unk00;  // 00
};

class Machine9ee490
{
public:
    void Function1489c10(const Pointer9ee490& a_object);
};

class Owner9ee490
{
public:
    void Function9ee490(Value9ee490 a_value);

    std::uint8_t unk00[0x10];  // 00
    Machine9ee490* unk10;      // 10
    Callback9ee490* unk18;     // 18
    Pointer9ee490 unk20;       // 20
};
