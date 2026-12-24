// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, GetThreadScrapHeap, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the constructors use is declared, and the image passes GetThreadScrapHeap a zero argument the community header does not have
// _capacity, _free, _good, _sentinel, _entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from BSTScatterTable
// SetUpOnce, g_memoryManager, g_memoryManagerState, a_state, a_unk, CurrentScrapHeap, ScrapTableStorage, ScrapTable, ScrapTableOwner, table, unk00, storage, heap, Sentinel, Tag: GUESS(low) STANDIN
// Tag14dc2e0, Tag14e2a80, Tag14e2b00, Tag14e2b80, Tag14e2c00: GUESS(low) STANDIN; they tell the tables apart, whose entry types are not known
#pragma once

#include <cstdint>

class ScrapHeap;

// The shared MemoryManager.h declares no GetThreadScrapHeap.
class MemoryManager
{
public:
    void       SetUpOnce(std::uint32_t* a_state);        // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_unk);  // callee at 0xcdd7e0
};

// The manager object and the word that tracks its one-time setup are separate globals.
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// The scrap heap of the calling thread; sets the manager up first when that has not been done.
inline ScrapHeap* CurrentScrapHeap()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager.GetThreadScrapHeap(0);
}

// Memory of a table that lives on the scrap heap of the thread that made it.
class ScrapTableStorage
{
public:
    ScrapTableStorage() :
        heap(CurrentScrapHeap()), _entries(nullptr)
    {
    }
    ~ScrapTableStorage();

private:
    ScrapHeap* heap;      // 00
    void*      _entries;  // 08
};

// A scatter table; Tag names the table. An entry with the sentinel as its next one ends a chain.
template <class Tag>
class ScrapTable
{
public:
    ScrapTable() :
        _capacity(0), _free(0), _good(0), _sentinel(Sentinel)
    {
    }

private:
    static const std::uint8_t Sentinel[];

    std::uint32_t     unk00;      // 00
    std::uint32_t     _capacity;  // 04
    std::uint32_t     _free;      // 08
    std::uint32_t     _good;      // 0C
    const void*       _sentinel;  // 10
    ScrapTableStorage storage;    // 18
};

// What owns such a table.
template <class Tag>
class ScrapTableOwner
{
public:
    ScrapTableOwner() {}

private:
    std::uint64_t   unk00;  // 00
    ScrapTable<Tag> table;  // 08
};

struct Tag14dc2e0;
struct Tag14e2a80;
struct Tag14e2b00;
struct Tag14e2b80;
struct Tag14e2c00;
