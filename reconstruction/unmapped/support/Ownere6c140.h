// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefCounte6c140, Handlere6c140, Objecte6c140, Pointere6c140, Ownere6c140: GUESS(low) STANDIN
// unk08, unk10, unk00, a_object, a_value, unk28, unk30, unk38: GUESS(low)
#pragma once

#include <cstdint>

class RefCounte6c140
{
public:
    RefCounte6c140() :
        unk08(1)
    {
    }
    virtual ~RefCounte6c140();  // 00

    // volatile: the count of owners; the listing keeps its first write apart from the rest of the constructor
    volatile int unk08;  // 08
};

class Handlere6c140
{
public:
    Handlere6c140() :
        unk08(nullptr)
    {
    }
    virtual ~Handlere6c140();  // 00

    void* unk08;          // 08
    std::uint32_t unk10;  // 10
};

struct Objecte6c140
{
    void* unk00;         // 00
    // volatile: the count of owners; the listing does not raise it in place
    volatile int unk08;  // 08
};

class Pointere6c140
{
public:
    explicit Pointere6c140(Objecte6c140* a_object)
    {
        if (a_object) {
            ++a_object->unk08;
        }
        unk00 = a_object;
    }

    Objecte6c140* unk00;  // 00
};

class Ownere6c140 : public RefCounte6c140, public Handlere6c140
{
public:
    Ownere6c140(Objecte6c140* a_object, std::uint8_t a_value);

    Pointere6c140 unk28;  // 28
    void* unk30;          // 30
    std::uint8_t unk38;   // 38
};
