// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// BGSListForm::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSListForm, ScopedListMemContext, g_listThreadMemContext, ListArrayAllocator, ListArrayBase, ListFormArray, ListIdArray, Deallocate, Clear, data, capacity, unk0C, size, unk04, unk14, alloc, base, unk08, formEntries, scriptAddedIds, scriptAddedCount, unk44, a_context, saved: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_listThreadMemContext;

class ScopedListMemContext
{
public:
    // Saves the current thread memory context and switches to the requested context.
    explicit ScopedListMemContext(std::uint32_t a_context) : saved(g_listThreadMemContext)
    {
        g_listThreadMemContext = a_context;
    }

    // Restores the previously active thread memory context.
    ~ScopedListMemContext()
    {
        g_listThreadMemContext = saved;
    }

private:
    std::uint32_t saved;
};

struct ListArrayAllocator
{
    ~ListArrayAllocator();
    void Deallocate();

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(ListArrayAllocator) == 0x10, "ListArrayAllocator size");

struct ListArrayBase
{
    ~ListArrayBase();

    std::uint32_t size;
    std::uint32_t unk04;
};
static_assert(sizeof(ListArrayBase) == 0x8, "ListArrayBase size");

struct ListFormArray
{
    void Deallocate();

    // Releases the array storage and resets the element count.
    void Clear()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(sizeof(ListFormArray) == 0x18, "ListFormArray size");

struct ListIdArray
{
    // Frees the array buffer and resets the element count on destruction.
    ~ListIdArray()
    {
        if (alloc.data) {
            alloc.Deallocate();
            base.size = 0;
        }
    }

    ListArrayAllocator alloc;
    ListArrayBase base;
};
static_assert(sizeof(ListIdArray) == 0x18, "ListIdArray size");

class BGSListForm
{
public:
    virtual void ClearData();

    std::uint8_t unk08[0x18];
    ListFormArray formEntries;
    ListIdArray* scriptAddedIds;
    std::uint32_t scriptAddedCount;
    std::uint32_t unk44;
};
static_assert(sizeof(BGSListForm) == 0x48, "BGSListForm size");
