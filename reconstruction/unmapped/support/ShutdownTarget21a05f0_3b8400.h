// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; a matched repo unit through the included header; community headers, sibling symbol map through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_7_o2.cpp:498
// SingletonBase3b8400, ItemArray3b8400, ArrayStorage3b8400, ArrayCount3b8400: GUESS(low) STANDIN; the class is not known
// ScatterTable_3ba920: GUESS(low) STANDIN; declared in unmapped/support/ScatterTable_3ba920.h
// ShutdownTarget21a05f0, g_shutdownTarget21a05f0: GUESS(low) STANDIN; the names an accepted unit gives the class and the pointer to its instance
// Shutdown, Release, storage, count, table, items, data, capacity, size, unk00, unk04, unk0C: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "ScatterTable_3ba920.h"

class ShutdownTarget21a05f0;

extern ShutdownTarget21a05f0* g_shutdownTarget21a05f0;  // data at 0x21a05f0, the only instance

// Forgets the instance when it is destroyed.
struct SingletonBase3b8400
{
    ~SingletonBase3b8400() { g_shutdownTarget21a05f0 = nullptr; }
};

// The heap block of an array.
struct ArrayStorage3b8400
{
    ~ArrayStorage3b8400();  // callee at 0xce0f30
    void Release();         // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ArrayCount3b8400
{
    ~ArrayCount3b8400();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// An array of plain items.
struct ItemArray3b8400
{
    ~ItemArray3b8400()
    {
        if (storage.data)
        {
            storage.Release();
            count.size = 0;
        }
    }

    ArrayStorage3b8400 storage;  // 00
    ArrayCount3b8400   count;    // 10
};

class ShutdownTarget21a05f0 : public SingletonBase3b8400
{
public:
    ~ShutdownTarget21a05f0();
    void Shutdown();  // callee at 0x3b88c0

    std::uint8_t        unk00[0x10];  // 00
    ScatterTable_3ba920 table;        // 10
    ItemArray3b8400     items;        // 38
};
static_assert(offsetof(ShutdownTarget21a05f0, items) == 0x38, "item array offset");
