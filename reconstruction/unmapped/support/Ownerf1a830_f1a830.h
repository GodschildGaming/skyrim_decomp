// Source exposure: mixed (the pinned image listing; the image's run-time type information; the included headers bscore/MemoryManager.h, bscore/BSThread_ce3fe0.h and bsshader/ImageSpaceEffectDepthOfField_1550840.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf1a830, EntryPrefixf1a830, InitializeCriticalSection, g_instance331dbe8, kArrayCount, kGrowBy, Functionf1a740, Functionf1a830, Functionf1acd0, unk3018, lock, unk30A8, unk00, unk08, a_size, a_section, index: GUESS(low) STANDIN; only what the three functions of the table use is declared
// arrays: GUESS(low) EXE_RTTI; the name is a guess, the type NiTPrimitiveArray<char*> is the one the image's type information gives
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// CriticalSection: from bscore/BSThread_ce3fe0.h, labelled there
// NiTPrimitiveArray, growBy: from bsshader/ImageSpaceEffectDepthOfField_1550840.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSThread_ce3fe0.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsshader/ImageSpaceEffectDepthOfField_1550840.h"

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CriticalSection* a_section);

// What sits directly in front of the characters an entry of the arrays points to.
struct EntryPrefixf1a830
{
    std::uint64_t unk00;  // 00; guess: an entry is freed while this is zero
    std::uint64_t unk08;  // 08; nothing here reads it, it only keeps the size
};
static_assert(sizeof(EntryPrefixf1a830) == 0x10, "EntryPrefixf1a830 size");

// A table of text pointer arrays behind one lock.
class Ownerf1a830
{
public:
    static constexpr std::uint32_t kArrayCount = 513;
    static constexpr std::uint16_t kGrowBy = 10;

    // Constructs the arrays, initialises the lock and gives every array its growth step.
    Ownerf1a830()
    {
        InitializeCriticalSection(&lock);
        for (std::uint32_t index = 0; index < kArrayCount; ++index) {
            arrays[index].growBy = kGrowBy;
        }
    }

    // Takes memory for the table from the process allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // guess: under the lock of the single instance, frees every entry whose prefix has zero in unk00 and clears its place in
    // its array.
    static void Functionf1a740();  // compared: 0xf1a740

    // Creates the single instance and stores it in the global, which holds null when there is no memory.
    static void Functionf1a830();  // compared: 0xf1a830

    // guess: under the lock of this table, frees every entry whose prefix has zero in unk00 and clears its place in its
    // array.
    void Functionf1acd0();  // compared: 0xf1acd0

    NiTPrimitiveArray<char*> arrays[kArrayCount];  // 0000
    std::uint64_t            unk3018[13];          // 3018; nothing here reads it or unk30A8, they only keep the offsets
    CriticalSection          lock;                 // 3080
    std::uint64_t            unk30A8[11];          // 30A8
};
static_assert(sizeof(NiTPrimitiveArray<char*>) == 0x18, "NiTPrimitiveArray size");
static_assert(offsetof(Ownerf1a830, lock) == 0x3080, "Ownerf1a830::lock offset");
static_assert(sizeof(Ownerf1a830) == 0x3100, "Ownerf1a830 size");

// The single instance; not yet defined in this repository.
extern Ownerf1a830* g_instance331dbe8;
