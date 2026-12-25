// Source exposure: mixed (the pinned image listing; community headers; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: reconstruction from the pinned image listing; the destructor and its helpers follow the merged unit unmapped/support/FreeFunction_11f7740, which follows 0x4de970 (FreeFunction_4de970.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared destructors and their helpers, from 0x11f7740 (unmapped/support/FreeFunction_11f7740)
// BoxScatterTable, BoxTableStorage, BoxScatterTable::~BoxScatterTable, DestroyEntries, Free, Release, storage, pSentinel, pTable, a_table, a_block, a_key, a_value, entry, left, unk18: GUESS(low)
// Traits9b7100, Traits9cae60, Traits14c7580, Traits14c7680, Discard: GUESS(low)
// Box14c7580, Box14c7580::~Box14c7580, refCount, unk04, unk08: GUESS(low) STANDIN; what the box holds is not known beyond its size and its clean-up
// BSFixedString, BSFixedString::~BSFixedString: GUESS(medium) STANDIN; the string release at 0xeb1100, as in the merged unit bsinput/ButtonEvent_7b1690.h
// BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTableKernel, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, BoxPointer, Box9b7330, Box9cafb0, Box14c7830, MemoryManager: from the headers used below, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bscore/BoxPointer_42a650.h"
#include "../../bscore/MemoryManager.h"

// A shared string.
class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* _data;  // 00
};

// The block of entries a table owns.
template <class EntryType>
class BoxTableStorage
{
public:
    // Gives the block back and forgets it.
    void Free()
    {
        Release(pTable);
        pTable = nullptr;
    }

    // Hands a block to the process allocator.
    static void Release(void* a_block)
    {
        MemoryManager::Instance().Deallocate(a_block, false);
    }

    std::uint64_t unk18;   // 18 in the table
    EntryType*    pTable;  // 20 in the table
};

// A hash table that shares ownership of counted boxes. Its entries sit in one block; a null pNext marks an unused entry.
template <class Traits>
class BoxScatterTable : public BSTScatterTableKernel<Traits>
{
public:
    using EntryType = typename Traits::EntryType;

    ~BoxScatterTable();

    void DestroyEntries(EntryType* a_table);

    EntryType*                 pSentinel;  // 10
    BoxTableStorage<EntryType> storage;    // 18
};

// Hands every used entry to the traits, marks it unused and destroys its value and key.
template <class Traits>
inline void BoxScatterTable<Traits>::DestroyEntries(EntryType* a_table)
{
    EntryType* entry = a_table;
    std::uint32_t left = this->uiSize;
    while (left--) {
        if (entry->pNext) {
            Traits::Discard(&entry->Key, &entry->Value);
            entry->pNext = nullptr;
            entry->~EntryType();
        }
        ++entry;
    }
}

// Destroys the entries, gives their block back and leaves the table empty.
template <class Traits>
BoxScatterTable<Traits>::~BoxScatterTable()
{
    if (storage.pTable) {
        DestroyEntries(storage.pTable);
        storage.Free();
        this->uiSize = 0;
        this->uiFree = 0;
        storage.pTable = nullptr;
        this->uiLastFree = 0;
    } else {
        this->uiSize = 0;
        this->uiFree = 0;
        this->uiLastFree = 0;
    }
}

// Each Discard below is called for an entry before it goes away. The callee's body is empty, but the call passes the key
// and the value; the merged leaf unit of the same address declares no parameters.
// noexcept: the bodies are empty and cannot throw; the target's exception data opens no entry at these calls, its first one is the later allocator setup.

// The key is an eight-byte value that these functions never read (a guess).
struct Traits9b7100
{
    using EntryType = BSTScatterTableEntry<std::uint64_t, BoxPointer<Box9b7330>, BSTScatterTableDefaultKVStorage>;

    static void Discard(std::uint64_t* a_key, BoxPointer<Box9b7330>* a_value) noexcept;  // callee at 0x9b7ad0
};
static_assert(sizeof(Traits9b7100::EntryType) == 0x18, "Traits9b7100::EntryType size");

static_assert(sizeof(BoxScatterTable<Traits9b7100>) == 0x28, "BoxScatterTable size");
static_assert(offsetof(BoxScatterTable<Traits9b7100>, storage) == 0x18, "BoxScatterTable::storage offset");

// The key is an eight-byte value that these functions never read (a guess).
struct Traits9cae60
{
    using EntryType = BSTScatterTableEntry<std::uint64_t, BoxPointer<Box9cafb0>, BSTScatterTableDefaultKVStorage>;

    static void Discard(std::uint64_t* a_key, BoxPointer<Box9cafb0>* a_value) noexcept;  // callee at 0x9cb900
};
static_assert(sizeof(Traits9cae60::EntryType) == 0x18, "Traits9cae60::EntryType size");

// A counted box that is cleaned up as a whole.
struct Box14c7580
{
    ~Box14c7580();  // callee at 0x1491e00

    // volatile: the count is changed by the interlocked decrement of BoxPointer::~BoxPointer inside 0x14c7580, whose intrinsic takes a volatile long
    volatile long refCount;     // 00
    std::uint32_t unk04;        // 04
    std::uint8_t  unk08[0x30];  // 08
};
static_assert(sizeof(Box14c7580) == 0x38, "the size the release gives");

// The key is a shared string.
struct Traits14c7580
{
    using EntryType = BSTScatterTableEntry<BSFixedString, BoxPointer<Box14c7580>, BSTScatterTableDefaultKVStorage>;

    static void Discard(BSFixedString* a_key, BoxPointer<Box14c7580>* a_value) noexcept;  // callee at 0x14ca920
};
static_assert(sizeof(Traits14c7580::EntryType) == 0x18, "Traits14c7580::EntryType size");

// The key is a shared string.
struct Traits14c7680
{
    using EntryType = BSTScatterTableEntry<BSFixedString, BoxPointer<Box14c7830>, BSTScatterTableDefaultKVStorage>;

    static void Discard(BSFixedString* a_key, BoxPointer<Box14c7830>* a_value) noexcept;  // callee at 0x14ca930
};
static_assert(sizeof(Traits14c7680::EntryType) == 0x18, "Traits14c7680::EntryType size");
