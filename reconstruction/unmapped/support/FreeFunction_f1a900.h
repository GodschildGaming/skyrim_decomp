// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xeafcd0 (reconstruction/bscore/NiStandardAllocator_eafcd0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LockedTable_f1a900, TableEntry_f1a900: STANDIN GUESS(low)
// Functionf1a900, TableLock_f1a900, g_lockedTable, entries, lock, state, unk08, unk10, unk3018, unk30A8: GUESS(low)
// DeleteCriticalSection: the Windows import the listing calls
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_criticalSection);

class TableEntry_f1a900
{
public:
    virtual ~TableEntry_f1a900();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(TableEntry_f1a900) == 0x18, "TableEntry_f1a900 size");

// A Windows critical section, deleted with its owner.
struct TableLock_f1a900
{
    ~TableLock_f1a900() { DeleteCriticalSection(state); }

    std::uint64_t state[5];  // 00
};
static_assert(sizeof(TableLock_f1a900) == 0x28, "TableLock_f1a900 size");

// A fixed table with its lock on a cache line of its own.
struct LockedTable_f1a900
{
    TableEntry_f1a900 entries[0x201];  // 0000
    std::uint8_t      unk3018[0x68];   // 3018
    TableLock_f1a900  lock;            // 3080
    std::uint8_t      unk30A8[0x58];   // 30A8
};
static_assert(offsetof(LockedTable_f1a900, lock) == 0x3080, "lock offset");
static_assert(sizeof(LockedTable_f1a900) == 0x3100, "LockedTable_f1a900 size");

extern LockedTable_f1a900* g_lockedTable;

// Destroys the table and forgets it.
void Functionf1a900();  // compared: 0xf1a900
