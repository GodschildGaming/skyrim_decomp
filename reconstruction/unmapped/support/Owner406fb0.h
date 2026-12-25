// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap406fb0, ListBase406fb0, List406fb0, Owner406fb0: GUESS(low) STANDIN
// Functioncde250, a_size, a_alignment, a_aligned, Functioncde810, a_state, g_state369ac98, g_heap369a810, unk18, unk08, unk10, unk00, unk0C, GetSingleton, Functioncde6a0, a_memory, Free: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heap406fb0
{
public:
    void* Functioncde250(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
    void Functioncde810(std::uint32_t* a_state);
    void Functioncde6a0(void* a_memory, bool a_aligned);

    static Heap406fb0* GetSingleton()
    {
        if (g_state369ac98 != 2) {
            g_heap369a810.Functioncde810(&g_state369ac98);
        }
        return &g_heap369a810;
    }

    // noexcept: the exception data of 0x17b1040 has a terminate state around this helper
    static void Free(void* a_memory) noexcept { GetSingleton()->Functioncde6a0(a_memory, false); }

    static std::uint32_t g_state369ac98;
    static Heap406fb0 g_heap369a810;
};

template <class T>
class ListBase406fb0
{
public:
    ListBase406fb0()
    {
        unk18 = 0;
        unk08 = nullptr;
        unk10 = nullptr;
    }
    virtual ~ListBase406fb0() {}  // 00

    void* unk08;          // 08
    void* unk10;          // 10
    std::uint32_t unk18;  // 18
};

template <class T>
class List406fb0 : public ListBase406fb0<T>
{
public:
    List406fb0() {}
};

class Owner406fb0
{
public:
    Owner406fb0();

    void* unk00;              // 00
    std::uint32_t unk08;      // 08
    std::uint32_t unk0C;      // 0C
    List406fb0<void*> unk10;  // 10
};
