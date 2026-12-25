// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Memoryd1ef30, RefCountd1ef30, Objectd1ef30: GUESS(low) STANDIN
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, a_size, a_info, Unk_0B, Unk_0C, a_memory, g_memory3275ae0, unk08, unk10, unk18, unk20, Functiond1ef30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Memoryd1ef30
{
public:
    virtual void Unk_00();                                   // 00
    virtual void Unk_01();                                   // 01
    virtual void Unk_02();                                   // 02
    virtual void Unk_03();                                   // 03
    virtual void Unk_04();                                   // 04
    virtual void Unk_05();                                   // 05
    virtual void Unk_06();                                   // 06
    virtual void Unk_07();                                   // 07
    virtual void Unk_08();                                   // 08
    virtual void Unk_09();                                   // 09
    virtual void* Unk_0A(std::size_t a_size, void* a_info);  // 0A
    virtual void Unk_0B();                                   // 0B
    virtual void Unk_0C(void* a_memory);                     // 0C
};

extern Memoryd1ef30* g_memory3275ae0;

class RefCountd1ef30
{
public:
    RefCountd1ef30() :
        unk08(1)
    {
    }
    virtual ~RefCountd1ef30();  // 00

    // volatile: the count of owners; the listing keeps its first write apart from the rest of the constructor
    volatile int unk08;  // 08
};

class Objectd1ef30 : public RefCountd1ef30
{
public:
    Objectd1ef30() :
        unk10(nullptr),
        unk18(nullptr),
        unk20(0)
    {
    }
    ~Objectd1ef30();

    static void* operator new(std::size_t a_size) noexcept { return g_memory3275ae0->Unk_0A(a_size, nullptr); }
    static void operator delete(void* a_memory) noexcept { g_memory3275ae0->Unk_0C(a_memory); }

    void* unk10;          // 10
    void* unk18;          // 18
    std::uint32_t unk20;  // 20
};

Objectd1ef30* Functiond1ef30();
