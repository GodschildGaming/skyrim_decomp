// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: the table constructor follows the cited sibling; the class and its members follow the CrashLogger layout; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_9_o2.cpp:88
// CombatBlackboard, stack_offsets, stack, flags, CombatBehaviorStack, buffer, bufferSize, size: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTScatterTableKernel::freeCount, BSTScatterTableKernel::lastFree, BSTScatterTableKernel::sentinel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of StackOffsetTable8102f0 here
// StackOffsetEntry8102f0, StackOffsetTable8102f0, entries, key, stackOffset, next, capacity, unk00, unk20, unk44, g_scatterTableSentinel8102f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBlackboardKeyBase;

// One entry of the table that maps a blackboard key to its place on the data stack.
struct StackOffsetEntry8102f0
{
    const CombatBlackboardKeyBase* key;          // 00
    std::uint32_t                  stackOffset;  // 08
    StackOffsetEntry8102f0*        next;         // 10
};

// The end-of-chain marker that the engine's scatter tables share; only its address is used.
extern StackOffsetEntry8102f0 g_scatterTableSentinel8102f0;  // data at 0x20b96e0

// The scatter table from keys to stack offsets.
class StackOffsetTable8102f0
{
public:
    // Starts without storage.
    StackOffsetTable8102f0() :
        capacity(0), freeCount(0), lastFree(0), sentinel(&g_scatterTableSentinel8102f0), entries(nullptr)
    {}

    std::uint32_t           unk00[3];   // 00
    std::uint32_t           capacity;   // 0C
    std::uint32_t           freeCount;  // 10
    std::uint32_t           lastFree;   // 14
    StackOffsetEntry8102f0* sentinel;   // 18
    std::uint64_t           unk20;      // 20
    StackOffsetEntry8102f0* entries;    // 28
};
static_assert(sizeof(StackOffsetTable8102f0) == 0x30, "StackOffsetTable8102f0 size");

// The growing block that holds the blackboard's values.
class CombatBehaviorStack
{
public:
    // Starts without a buffer.
    CombatBehaviorStack() : buffer(nullptr), bufferSize(0), size(0) {}

    std::uint8_t* buffer;      // 00
    std::uint32_t bufferSize;  // 08
    std::uint32_t size;        // 0C
};
static_assert(sizeof(CombatBehaviorStack) == 0x10, "CombatBehaviorStack size");

class CombatBlackboard
{
public:
    CombatBlackboard();

    StackOffsetTable8102f0 stack_offsets;  // 00
    CombatBehaviorStack    stack;          // 30
    std::uint32_t          flags;          // 40
    std::uint32_t          unk44;          // 44
};
static_assert(sizeof(CombatBlackboard) == 0x48, "CombatBlackboard size");
