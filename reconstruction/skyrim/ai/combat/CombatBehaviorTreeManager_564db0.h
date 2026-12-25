// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeManager_564db0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; CombatBehaviorTreeManager, under a name of its own because the merged class of 0x8748a0 has no constructor or destructor
// BSTSingletonImplicit_564db0::GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24); the PDB gives the name as a member of the manager
// BSTSingletonImplicit_564db0, T: GUESS(low) STANDIN; a base template, because the image holds the getter in the form of a template or inline function
// TreeMap564db0, g_mapSentinel20b3f78, instance, TreeMap564db0::unk00, TreeMap564db0::capacity, TreeMap564db0::freeCount, TreeMap564db0::lastFree, TreeMap564db0::sentinel, TreeMap564db0::unk20, TreeMap564db0::entries, CombatBehaviorTreeManager_564db0::trees: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_mapSentinel20b3f78;  // data at 0x20b3f78

// The hash map of the trees; it starts empty.
class TreeMap564db0
{
public:
    TreeMap564db0() : capacity(0), freeCount(0), lastFree(0), sentinel(&g_mapSentinel20b3f78), entries(nullptr) {}
    ~TreeMap564db0();

    std::uint8_t   unk00[0x0C];  // 00
    std::uint32_t  capacity;     // 0C
    std::uint32_t  freeCount;    // 10
    std::uint32_t  lastFree;     // 14
    std::uint32_t* sentinel;     // 18
    std::uint64_t  unk20;        // 20
    void*          entries;      // 28
};
static_assert(offsetof(TreeMap564db0, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(TreeMap564db0, entries) == 0x28, "entries offset");

// Gives a class one object that is made on first use.
template <class T>
class BSTSingletonImplicit_564db0
{
public:
    static T* GetSingleton();
};

class CombatBehaviorTreeManager_564db0 : public BSTSingletonImplicit_564db0<CombatBehaviorTreeManager_564db0>
{
public:
    TreeMap564db0 trees;  // 00
};
static_assert(sizeof(CombatBehaviorTreeManager_564db0) == 0x30, "the guard of the one object follows it");
