// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Value9725e0, Array9725e0, Base9725e0, Owner9725e0: GUESS(low) STANDIN
// Functioncf6890, a_value, a_object, unk00, unk08, unk10, Function905790, Interface, IsManaged: GUESS(low)
#pragma once

#include <cstdint>

class Value9725e0
{
public:
    // Reaches the objects of the movie.
    class Interface
    {
    public:
        void Functioncf6890(Value9725e0* a_value, void* a_object);
    };

    Value9725e0() :
        unk00(nullptr),
        unk08(1),
        unk10(nullptr)
    {
    }
    ~Value9725e0()
    {
        // a managed value has to be given back
        if (IsManaged()) {
            unk00->Functioncf6890(this, unk10);
        }
    }

    bool IsManaged() const { return (unk08 >> 6) & 1; }

    Interface* unk00;     // 00
    std::uint32_t unk08;  // 08
    void* unk10;          // 10
};

class Array9725e0
{
public:
    Array9725e0() :
        unk00(nullptr),
        unk08(0),
        unk10(0)
    {
    }
    ~Array9725e0();

    void Function905790(const Value9725e0& a_value);

    Value9725e0* unk00;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class Base9725e0
{
public:
    virtual ~Base9725e0();  // 00
};

class Owner9725e0 : public Base9725e0
{
public:
    Owner9725e0();
    ~Owner9725e0();

    Array9725e0 unk08;  // 08
};
