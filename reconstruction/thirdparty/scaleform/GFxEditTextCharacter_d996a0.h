// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the heap view follows CommonLibSSE-NG and GFxEditTextCharacter_d990a0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner, unproven: the function uses `this` only for the pointer at 0x70.
// GMemoryHeap, GMemoryHeap::~GMemoryHeap, GMemoryHeap::AllocAutoHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond996a0, AllocInfo, kStatId146, Record10, Block54, records, g_globalHeap3275ae0, CopiedWord, raw, statId, owner, size, info, block, other, source, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Holds the statistics id of an allocation.
struct AllocInfo
{
    // Stores the id.
    explicit AllocInfo(std::uint32_t statId) : statId(statId) {}

    std::uint32_t statId;
};

// A partial view of the heap: only its virtual functions are reached here.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    // slot 0x0E
    virtual void* AllocAutoHeap(const void* owner, std::size_t size, const AllocInfo* info);
};

extern GMemoryHeap* g_globalHeap3275ae0;

// One word with its own copy operations; the listing copies each word separately.
class CopiedWord
{
public:
    // Copies the word.
    CopiedWord(const CopiedWord& other) : raw(other.raw) {}
    // Copies the word.
    CopiedWord& operator=(const CopiedWord& other)
    {
        raw = other.raw;
        return *this;
    }

    std::uint32_t raw;
};

// Three words and a byte; their meaning is not known.
struct Record10
{
    CopiedWord unk00;
    CopiedWord unk04;
    CopiedWord unk08;
    // 0C
    std::uint8_t unk0C;
};
static_assert(0x10 == sizeof(Record10), "record stride in the listing");

// Five records and one more byte, 0x54 bytes in all.
struct Block54
{
    // The allocation's statistics id.
    static constexpr std::uint32_t kStatId146 = 0x146;

    // Takes the storage from the global heap, passing it the owner and the statistics id.
    static void* operator new(std::size_t size, const void* owner)
    {
        const AllocInfo info(kStatId146);
        return g_globalHeap3275ae0->AllocAutoHeap(owner, size, &info);
    }
    static void operator delete(void* block, const void* owner);

    Record10 records[5];
    // 50
    std::uint8_t unk50;
};
static_assert(0x54 == sizeof(Block54), "allocation size in the listing");

// Holder named after the unit's file only; its real class is not known.
class GFxEditTextCharacter
{
public:
    // Copies source into the block at 0x70, allocating the block when there is none.
    void Functiond996a0(const Block54& source);

    std::uint8_t unk00[0x70];
    // 70
    Block54* unk70;
};
static_assert(0x70 == offsetof(GFxEditTextCharacter, unk70), "block pointer offset");
