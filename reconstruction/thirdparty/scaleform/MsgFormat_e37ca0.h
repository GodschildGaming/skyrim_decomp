// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MsgFormat, FormatD1: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the names it gives to 0xe16400, a function of the same shape for another number type; the namespace is left out
// GMemoryHeap: EXE_RTTI STANDIN; a partial view
// GMemory, pGlobalHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; holds only the global heap
// Arenae37ca0, Allocate, kBufferSize, heap, buffer, current, remaining, NumberFormattere37ca0, table00, format, unk10, table18, flags20, flags24, unk25, flags26, text, flags30, flags34, value, digits, terminator, Formatterd6fdf0, NextArgumentd72dd0, AddFormatterd70d40, GMemoryHeap::Slot00, GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, unk00, unk0A, argumentCount, arena, a_size, a_align, a_info, a_arena, a_format, a_formatter, a_owned, a_value, block, used: GUESS(low) STANDIN
// guess: the number type is unsigned int; only its size and that it is unsigned are seen here
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view, declared again here: none of the merged ones gives the allocating slot its arguments and result.
class GMemoryHeap
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void* Slot09(std::size_t a_size, std::size_t a_align, const void* a_info);
};

class GMemory
{
public:
    static GMemoryHeap* pGlobalHeap;
};

// Hands out small blocks from a buffer of its own, then from a heap.
class Arenae37ca0
{
public:
    static constexpr std::size_t kBufferSize = 0x200;

    // Takes the next block, rounded up to 8 bytes.
    void* Allocate(std::size_t a_size)
    {
        void* block;
        if (remaining >= a_size) {
            block = current;
            current = reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::size_t>(current + a_size - 1) & ~std::size_t(7)) + 8);
            std::size_t used = current - buffer;
            remaining = used < kBufferSize ? kBufferSize - used : 0;
        } else if (heap) {
            block = heap->Slot09(a_size, 8, nullptr);
        } else {
            block = GMemory::pGlobalHeap->Slot09(a_size, 8, nullptr);
        }
        return block;
    }

    GMemoryHeap*  heap;                 // 000
    std::uint8_t  buffer[kBufferSize];  // 008
    std::uint8_t* current;              // 208
    std::size_t   remaining;            // 210
};
static_assert(sizeof(Arenae37ca0) == 0x218, "Arenae37ca0 size");

class MsgFormat;

// The fields that a number formatter's constructor fills in.
struct NumberFormattere37ca0
{
    const void*   table00;       // 00
    MsgFormat*    format;        // 08
    bool          unk10;         // 10
    const void*   table18;       // 18
    std::uint32_t flags20;       // 20
    std::uint8_t  flags24;       // 24
    std::uint8_t  unk25;         // 25
    std::uint8_t  flags26;       // 26
    char*         text;          // 28
    std::uint32_t flags30;       // 30
    std::uint8_t  flags34;       // 34
    std::uint64_t value;         // 38
    char          digits[0x1C];  // 40
    char          terminator;    // 5C
};
static_assert(offsetof(NumberFormattere37ca0, value) == 0x38, "NumberFormattere37ca0::value offset");
static_assert(offsetof(NumberFormattere37ca0, terminator) == 0x5C, "NumberFormattere37ca0::terminator offset");

// Writes one unsigned int into the message.
class Formatterd6fdf0 : public NumberFormattere37ca0
{
public:
    Formatterd6fdf0(MsgFormat& a_format, unsigned int a_value);  // external: 0xd6fdf0

    static void* operator new(std::size_t a_size, Arenae37ca0& a_arena) { return a_arena.Allocate(a_size); }
};
static_assert(sizeof(Formatterd6fdf0) == 0x60, "Formatterd6fdf0 size");

// A partial view: only the argument count and the arena are reached here.
class MsgFormat
{
public:
    void FormatD1(const unsigned int& a_value);  // compared: 0xe37ca0

    bool NextArgumentd72dd0();                                                  // external: 0xd72dd0
    void AddFormatterd70d40(NumberFormattere37ca0* a_formatter, bool a_owned);  // external: 0xd70d40

    std::uint8_t unk00[0x9];     // 000
    std::uint8_t argumentCount;  // 009
    std::uint8_t unk0A[0x1D6];   // 00A
    Arenae37ca0  arena;          // 1E0
};
static_assert(offsetof(MsgFormat, argumentCount) == 0x9, "MsgFormat::argumentCount offset");
static_assert(offsetof(MsgFormat, arena) == 0x1E0, "MsgFormat::arena offset");
