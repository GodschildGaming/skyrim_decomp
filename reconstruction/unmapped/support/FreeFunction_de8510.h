// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// EnterCriticalSection, LeaveCriticalSection: OBSERVED; Win32 kernel32 imports
// CritSec_de8510, CritSec_de8510::unk00, Locker_de8510, Locker_de8510::lock, Val_de8510, Val_de8510::unk00, Val_de8510::data10, Val_de8510::count18, Entry_de8510, Entry_de8510::next, Entry_de8510::unk08, Entry_de8510::val, Table_de8510, Table_de8510::entryCount, Table_de8510::sizeMask, Table_de8510::entries, HashSet_de8510, HashSet_de8510::table, HashSet_de8510::Begin, HashIter_de8510, HashIter_de8510::set, HashIter_de8510::index, HashIter_de8510::IsEnd, HashIter_de8510::Value, HashIter_de8510::Next, Owner_de8510, Owner_de8510::unk00, Owner_de8510::entries58, Owner_de8510::unk60, Owner_de8510::lock70, Functionde8510, a_section, a_lock, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct CritSec_de8510
{
    std::uint8_t unk00[0x28];  // 00
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSec_de8510* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSec_de8510* a_section);

struct Locker_de8510
{
    CritSec_de8510* lock;  // 00

    explicit Locker_de8510(CritSec_de8510* a_lock) : lock(a_lock)
    {
        EnterCriticalSection(lock);
    }

    ~Locker_de8510()
    {
        LeaveCriticalSection(lock);
    }
};

struct Val_de8510
{
    std::uint8_t unk00[0x10];  // 00
    void*        data10;       // 10
    std::size_t  count18;      // 18
};
static_assert(offsetof(Val_de8510, data10) == 0x10, "Val_de8510::data10 offset");
static_assert(offsetof(Val_de8510, count18) == 0x18, "Val_de8510::count18 offset");

struct Entry_de8510
{
    std::int64_t next;         // 00
    std::uint8_t unk08[0x10];  // 08
    Val_de8510*  val;          // 18
};
static_assert(sizeof(Entry_de8510) == 0x20, "Entry_de8510 size");
static_assert(offsetof(Entry_de8510, val) == 0x18, "Entry_de8510::val offset");

struct Table_de8510
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;    // 08
    Entry_de8510  entries[1];  // 10
};
static_assert(offsetof(Table_de8510, sizeMask) == 0x08, "Table_de8510::sizeMask offset");
static_assert(offsetof(Table_de8510, entries) == 0x10, "Table_de8510::entries offset");

struct HashSet_de8510;

struct HashIter_de8510
{
    HashSet_de8510* set;    // 00
    std::int64_t    index;  // 08

    bool IsEnd() const;
    Val_de8510* Value() const;
    void Next();
};

struct HashSet_de8510
{
    Table_de8510* table;  // 00

    HashIter_de8510 Begin()
    {
        if (!table) {
            return HashIter_de8510{ nullptr, 0 };
        }
        std::uint64_t idx = 0;
        while (idx <= table->sizeMask && table->entries[idx].next == -2) {
            ++idx;
        }
        return HashIter_de8510{ this, static_cast<std::int64_t>(idx) };
    }
};

inline bool HashIter_de8510::IsEnd() const
{
    return !set || !set->table || index > static_cast<std::int64_t>(set->table->sizeMask);
}

inline Val_de8510* HashIter_de8510::Value() const
{
    return set->table->entries[index].val;
}

inline void HashIter_de8510::Next()
{
    const std::uint64_t mask = set->table->sizeMask;
    if (index <= static_cast<std::int64_t>(mask)) {
        ++index;
        while (static_cast<std::uint64_t>(index) <= mask && set->table->entries[index].next == -2) {
            ++index;
        }
    }
}

struct Owner_de8510
{
    std::uint8_t   unk00[0x58];  // 00
    HashSet_de8510 entries58;    // 58
    std::uint8_t   unk60[0x10];  // 60
    CritSec_de8510 lock70;       // 70
};
static_assert(offsetof(Owner_de8510, entries58) == 0x58, "Owner_de8510::entries58 offset");
static_assert(offsetof(Owner_de8510, lock70) == 0x70, "Owner_de8510::lock70 offset");

void Functionde8510(Owner_de8510* a_self);  // compared: 0xde8510
