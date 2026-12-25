// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; the merged units 0x533200 and 0x55b740).
// Code origin: the lookup follows the merged twin 0x533200 (skyrim_shared/quest/BGSStoryEventManager_533200); the class, the layout and the surrounding steps are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// PathingNumericIDVisitor: EXE_RTTI; the function is in slot 1 of the vftable of this class
// PathingNumericIDVisitor::Func1_14047F500: CRASHLOGGER_PDB(59818@2026.10.24)
// IDMap4e2fd0, IDEntry4e2fd0, IDEntry4e2fd0::key, IDEntry4e2fd0::value, IDEntry4e2fd0::next, IDMap4e2fd0::capacity, IDMap4e2fd0::freeCount, IDMap4e2fd0::lastFree, IDMap4e2fd0::sentinel, IDMap4e2fd0::entries, IDMap4e2fd0::unk00, IDMap4e2fd0::unk20: GUESS(low)
// PathingNumericIDVisitor::idMap, HashKeyce2570, a_hashOut, a_key, a_id: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One old id and the id that takes its place.
struct IDEntry4e2fd0
{
    std::uint32_t  key;    // 00
    std::uint32_t  value;  // 04
    IDEntry4e2fd0* next;   // 08
};
static_assert(sizeof(IDEntry4e2fd0) == 0x10, "IDEntry4e2fd0 size");

// guess: a chained hash table from old ids to new ones.
struct IDMap4e2fd0
{
    std::uint8_t   unk00[0xC];  // 00
    std::uint32_t  capacity;    // 0C
    std::uint32_t  freeCount;   // 10
    std::uint32_t  lastFree;    // 14
    IDEntry4e2fd0* sentinel;    // 18
    std::uint64_t  unk20;       // 20
    IDEntry4e2fd0* entries;     // 28
};
static_assert(offsetof(IDMap4e2fd0, capacity) == 0x0C, "IDMap4e2fd0::capacity offset");
static_assert(offsetof(IDMap4e2fd0, sentinel) == 0x18, "IDMap4e2fd0::sentinel offset");
static_assert(offsetof(IDMap4e2fd0, entries) == 0x28, "IDMap4e2fd0::entries offset");

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);  // callee at 0xce2570

class PathingNumericIDVisitor
{
public:
    virtual ~PathingNumericIDVisitor();                   // 00
    virtual void Func1_14047F500(std::uint32_t& a_id);    // 01; compared: 0x4e2fd0

    const IDMap4e2fd0* idMap;  // 08
};
static_assert(offsetof(PathingNumericIDVisitor, idMap) == 0x08, "PathingNumericIDVisitor::idMap offset");
