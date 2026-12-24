// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the fields are those of PairTable14f0a0 in the merged unit skyrim_shared/magic/IngredientItem_14f0a0.h, which has no destructor.
// SPDX-License-Identifier: CC0-1.0
// PairTable_84e0, PairTable_84e0::~PairTable_84e0, PairEntry_84e0, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries, key, next: GUESS(low)
// g_pairTable20766c8: GUESS(low); the same object as gPairTable14f0a0 in the merged unit skyrim_shared/magic/IngredientItem_14f0a0.h, whose type for it has no destructor
// g_chainEnd2076670: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PairEntry_84e0
{
    std::uint64_t   key;   // 00
    PairEntry_84e0* next;  // 08
};
static_assert(sizeof(PairEntry_84e0) == 0x10, "PairEntry_84e0 size");

// A chained hash table of form id pairs.
struct PairTable_84e0
{
    ~PairTable_84e0();  // callee at 0x14fa20, declared only

    std::uint32_t   unk00;      // 00
    std::uint32_t   capacity;   // 04
    std::uint32_t   freeCount;  // 08
    std::uint32_t   lastFree;   // 0C
    PairEntry_84e0* sentinel;   // 10
    std::uint64_t   unk18;      // 18
    PairEntry_84e0* entries;    // 20
};
static_assert(offsetof(PairTable_84e0, entries) == 0x20, "PairTable_84e0::entries offset");

// The marker that ends every chain of this table type; its address is 0x2076670.
extern std::uint8_t g_chainEnd2076670[4];

// The pairs of ingredient form ids.
extern PairTable_84e0 g_pairTable20766c8;  // address 0x20766c8
