// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefObject8d8ba0, Handle8d8ba0, Pointer8d8ba0, Actor8d8ba0, Owner8d8ba0: GUESS(low) STANDIN
// unk08, g_objects331c620, unk00, a_other, Function687400, a_actor, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class RefObject8d8ba0
{
public:
    RefObject8d8ba0() :
        unk08(0)
    {
        // threads share the number of objects, so it is raised atomically
        _InterlockedIncrement(&g_objects331c620);
    }
    virtual ~RefObject8d8ba0();  // 00

    long unk08;  // 08

    static long g_objects331c620;
};

struct Handle8d8ba0
{
    Handle8d8ba0() :
        unk00(0)
    {
    }
    Handle8d8ba0& operator=(const Handle8d8ba0& a_other)
    {
        unk00 = a_other.unk00;
        return *this;
    }

    std::uint32_t unk00;  // 00
};

class Pointer8d8ba0
{
public:
    Pointer8d8ba0() :
        unk00(nullptr)
    {
    }
    ~Pointer8d8ba0();

    void* unk00;  // 00
};

class Actor8d8ba0
{
public:
    Handle8d8ba0 Function687400();
};

class Owner8d8ba0 : public RefObject8d8ba0
{
public:
    explicit Owner8d8ba0(Actor8d8ba0* a_actor);

    Handle8d8ba0 unk10;   // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    Pointer8d8ba0 unk30;  // 30
};
