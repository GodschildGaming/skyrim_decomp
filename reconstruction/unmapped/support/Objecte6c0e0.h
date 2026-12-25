// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Countede6c0e0, Countede6c0e0::refCount, Seconde6c0e0, Seconde6c0e0::Slot00, Sourcee6c0e0, Sourcee6c0e0::AddRef, Objecte6c0e0, Seconde6c0e0::unk08, Holdere6c0e0, Holdere6c0e0::object, a_object, a_source, a_unk30, a_unk34, a_unk38, held, unk20, unk30, unk34, unk38: GUESS(low) STANDIN; the owner class has no type information in the image
#pragma once

#include <cstddef>
#include <cstdint>

// The counted base; an object starts with one reference.
class Countede6c0e0
{
public:
    Countede6c0e0() : refCount(1) {}
    virtual ~Countede6c0e0();  // 00

    // volatile: as in the counted base of the library, see thirdparty/scaleform/GRefCountNTSImpl.h
    volatile std::int32_t refCount;  // 08
};

// The second base.
class Seconde6c0e0
{
public:
    virtual void Slot00() = 0;  // 00

    Seconde6c0e0() : unk08(nullptr) {}

    void* unk08;  // 08
};

// The counted object the new object keeps a reference to.
class Sourcee6c0e0 : public Countede6c0e0
{
public:
    void AddRef() { ++refCount; }
};

// Holds a counted object and adds a reference to it when it is set. Only a constructor is compared here, so the release
// in the destructor is not declared.
class Holdere6c0e0
{
public:
    Holdere6c0e0(Sourcee6c0e0* a_object)
    {
        if (a_object)
        {
            a_object->AddRef();
        }
        object = a_object;
    }

    Sourcee6c0e0* object;  // 00
};

class Objecte6c0e0 : public Countede6c0e0, public Seconde6c0e0
{
public:
    Objecte6c0e0(Sourcee6c0e0* a_source, std::uint32_t a_unk30, std::uint32_t a_unk34, bool a_unk38);
    ~Objecte6c0e0() override;  // not compared; the accepted 0xe6c4d0 is its deleting destructor

    void Slot00() override;

    std::uint32_t  unk20;   // 20
    Holdere6c0e0   held;    // 28
    std::uint32_t  unk30;   // 30
    std::uint32_t  unk34;   // 34
    bool           unk38;   // 38
};
static_assert(sizeof(Objecte6c0e0) == 0x40, "Objecte6c0e0 size");
