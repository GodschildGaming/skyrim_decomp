// Source exposure: mixed (the pinned image listing; the included header unmapped/support/FreeFunction_14261c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// gGlobalAllocFn: from unmapped/support/FreeFunction_14261c0.h, labelled there
// Owner13e3790, MemorySource13e3790, Arena13e3790, Alloc, Free, begin, capacity, next, arena, a_size, a_block, block, after: GUESS(low) STANDIN; the classes have no run-time type information, only what the function uses is declared
#pragma once

#include <cstddef>

#include "FreeFunction_14261c0.h"

// guess: what the library's sources of memory have in common. Table: 0x1af1a50.
class MemorySource13e3790
{
public:
    virtual void* Alloc(std::size_t a_size) = 0;  // 00
    virtual void Free(void* a_block) = 0;         // 01
    virtual ~MemorySource13e3790();               // 02, not reconstructed here
};

// guess: hands out one block of memory from front to back. Table: 0x1b0d0c8; nothing is known to derive from it.
class Arena13e3790 final : public MemorySource13e3790
{
public:
    // Takes a_size bytes from what is left of the block. When there is not enough left, returns what gGlobalAllocFn gives
    // for a_size and leaves the block as it is.
    void* Alloc(std::size_t a_size) override
    {
        char* const block = next;
        char* const after = block + a_size;
        if (after > begin + capacity) {
            return gGlobalAllocFn(a_size);
        }
        next = after;
        return block;
    }
    void Free(void* a_block) override;  // 01, not reconstructed here; repository unit 0x13e3830 has it on a view of its own
    ~Arena13e3790() override;           // 02, not reconstructed here

    char* begin;           // 08
    std::size_t capacity;  // 10
    char* next;            // 18
};
static_assert(sizeof(Arena13e3790) == 0x20, "Arena13e3790 size");

// guess: a source of memory that gets its memory from the arena it holds. Table: 0x1b0d0e0. Repository unit 0x13e37f0
// has slot 01 on a view without a table, which stops before the arena's last member.
class Owner13e3790 : public MemorySource13e3790
{
public:
    // Gets the memory from the arena.
    void* Alloc(std::size_t a_size) override;  // 00, compared: 0x13e3790
    void Free(void* a_block) override;         // 01, not reconstructed here
    ~Owner13e3790() override;                  // 02, not reconstructed here

    Arena13e3790 arena;  // 08
};
static_assert(offsetof(Owner13e3790, arena) == 0x08, "Owner13e3790::arena offset");
