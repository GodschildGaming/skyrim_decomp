// Source exposure: mixed (community declarations; sibling sources through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryManager::GetThreadScrapHeap, ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// MemoryManager::Instance, MemoryManager::SetUpOnce, g_memoryManager, g_memoryManagerState, a_unk, ScrapBuffer_637750, ScrapBuffer_637750::Grow, ScrapBuffer_637750::Release, ScrapBuffer_637750::Take, bytes, heap, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_block);                              // callee at 0xcdfc60
};

class MemoryManager
{
public:
    static MemoryManager& Instance();
    void                  SetUpOnce(std::uint32_t* a_state);        // callee at 0xcde810
    ScrapHeap*            GetThreadScrapHeap(std::uint32_t a_unk);  // callee at 0xcdd7e0
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// Hands out the process allocator and runs its setup first while the state word is not yet 2.
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

// A block of the running thread's scrap heap.
class ScrapBuffer_637750
{
public:
    void Grow(std::uint32_t a_size);  // compared: 0x637750

    void Release()
    {
        if (bytes) {
            heap->Deallocate(bytes);
            bytes = nullptr;
            heap = nullptr;
        }
    }

    void Take(std::uint32_t a_size)
    {
        size = a_size;
        AutoMemContext context(0x5B);
        heap = MemoryManager::Instance().GetThreadScrapHeap(0);
        bytes = heap->Allocate(a_size, 8);
    }

    void*         bytes;  // 00
    ScrapHeap*    heap;   // 08
    std::uint32_t size;   // 10
};
static_assert(offsetof(ScrapBuffer_637750, size) == 0x10, "size offset");
