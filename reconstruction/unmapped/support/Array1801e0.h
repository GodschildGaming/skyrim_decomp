// Source exposure: mixed (CrashLogger PDB name; the pinned image listing; through MemoryManager.h, community headers and public symbol names).
// Code origin: written from the pinned image listing; the resize shape follows the merged 0x9d5630 (bsscript/SkyrimVM_9d5630).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Array1801e0, Array1801e0::Resize, ConstructRange, DestroyRange, DestroyAll, Items, a_size, a_first, a_number, item, i, number, success: GUESS(low) STANDIN; ranges at 0x17e460, 0x82bb90 and 0x575f00 are declared here as members of one array template, because their merged units give each of them an unrelated owner
// Counted1801e0, Counted1801e0::~Counted1801e0, Release, DecRef, refCount, count: GUESS(low) STANDIN
// Item1801e0, Item1801e0::~Item1801e0, Item82c980, Item82c980::~Item82c980, Item575fe0, Block575fe0, Block575fe0::~Block575fe0, target, buffer, memory, block, unk00, unk08, unk0C, unk10: GUESS(low) STANDIN
// String10d6a0, String10d6a0::~String10d6a0, part08, part18, part28: GUESS(low) STANDIN; the destructor at 0x10d6a0 is compared in Function_10d6a0
// ArrayAllocate_ce0cd0: CRASHLOGGER_PDB(59818@2026.10.24)
// ArrayRealloc_ce0d50, ArrayBase1801e0, a_array, a_capacity, a_oldSize, a_frontCount, a_shiftCount, a_itemSize, data, capacity, unk0C, size: GUESS(low) STANDIN; the names of the merged 0x4c0f60 (unmapped/support/FreeFunction_4c0f60)
// MemoryManager: from the merged header bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

// An object shared through a count; the last holder asks it to release itself.
struct Counted1801e0
{
    virtual ~Counted1801e0();
    virtual void Release();

    // Gives up one reference, and releases the object with the last one.
    void DecRef()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            Release();
        }
    }

    long refCount;  // 08
};
static_assert(sizeof(Counted1801e0) == 0x10, "Counted1801e0 size");

struct Item1801e0
{
    // Gives up the item's reference to the shared object.
    ~Item1801e0()
    {
        if (target) {
            target->DecRef();
        }
    }

    Counted1801e0* target;  // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
};
static_assert(sizeof(Item1801e0) == 0x18, "Item1801e0 size");

struct Item82c980
{
    // Gives up the item's reference to the shared object.
    ~Item82c980()
    {
        if (target) {
            target->DecRef();
        }
    }

    Counted1801e0* target;  // 00
    std::uint32_t unk08;    // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(Item82c980) == 0x10, "Item82c980 size");

// A part whose destructor is known only by its address.
struct String10d6a0
{
    ~String10d6a0();  // callee at 0x10d6a0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A block of memory with one owner.
struct Block575fe0
{
    // Frees the block, because nothing else refers to it.
    ~Block575fe0()
    {
        void* const block = memory;
        if (block) {
            MemoryManager::Instance().Deallocate(block, false);
        }
    }

    void* memory;  // 00
};

struct Item575fe0
{
    std::uint64_t unk00;  // 00
    String10d6a0 part08;  // 08
    String10d6a0 part18;  // 18
    String10d6a0 part28;  // 28
    Block575fe0 buffer;   // 38
};
static_assert(sizeof(Item575fe0) == 0x40, "Item575fe0 size");
static_assert(offsetof(Item575fe0, part28) == 0x28, "Item575fe0::part28 offset");
static_assert(offsetof(Item575fe0, buffer) == 0x38, "Item575fe0::buffer offset");

// An array as the game's containers keep it: storage with its capacity, then the size.
struct ArrayBase1801e0
{
    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(ArrayBase1801e0, capacity) == 0x8, "capacity offset");
static_assert(offsetof(ArrayBase1801e0, size) == 0x10, "size offset");

bool ArrayAllocate_ce0cd0(ArrayBase1801e0* a_array, std::uint32_t a_capacity, std::uint32_t a_itemSize);
bool ArrayRealloc_ce0d50(ArrayBase1801e0* a_array, std::uint32_t a_capacity, std::uint32_t a_oldSize,
    std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_itemSize);

// An array on the game heap whose items have destructors.
template <class T>
struct Array1801e0 : ArrayBase1801e0
{
    // Sets the number of items. Returns false, leaving the number alone, only when the storage could not grow.
    bool Resize(std::uint32_t a_size);

    void ConstructRange(std::uint32_t a_first, std::uint32_t a_number);  // callees at 0x17e460, 0x82bb90, 0x575f00
    void DestroyRange(std::uint32_t a_first, std::uint32_t a_number);    // callees at 0x17e7e0, 0x82bc40, 0x575f40

    // The storage as items.
    T* Items() const { return static_cast<T*>(data); }

    // Destroys every item and leaves the storage and the size as they are.
    void DestroyAll()
    {
        T* item = Items();
        if (item) {
            const std::uint32_t number = size;
            for (std::uint32_t i = 0; i < number; ++i) {
                item->~T();
                ++item;
            }
        }
    }
};
