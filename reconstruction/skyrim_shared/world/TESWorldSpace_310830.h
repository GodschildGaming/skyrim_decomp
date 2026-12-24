// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; symbol files, sibling sources and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace_310830, GetOffsetData: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// GetPersistentCell, AddToPersistentCell, SetPersistentCell, persistentCell, offsetData, a_cell, a_form, a_file: GUESS(low)
// Cell_310830, Cell_310830::Cell_310830, SetPersistent, Prepare, AddForm, a_on, a_flag: GUESS(low)
// Form_310830, formFlags, IsFlag14Set: GUESS(low)
// File_310830, GetParent: GUESS(low); the callee is TESFile::GetLastParent
// OffsetEntry_310830, key, value, next, OffsetMap_310830, capacity, freeCount, sentinel, entries, Find, HashPointer_310830, a_hash, a_key, a_value: GUESS(low)
// unk000, unk008, unk010, unk018, unk020, unk028, unk090, unk00, unk08, unk20: GUESS(low); named by offset, purposes unknown
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// Partial view of Form_310830: the flags of a form.
class Form_310830
{
public:
    bool IsFlag14Set() const { return (formFlags >> 14) & 1; }

    std::uint64_t unk000;     // 00
    std::uint64_t unk008;     // 08
    std::uint32_t formFlags;  // 10
};

// A plugin file; it can have a parent. No data members: partial view of File_310830.
class File_310830
{
public:
    File_310830* GetParent();  // callee at 0x1CE8B0
};

// Partial view of Cell_310830: the flags; the rest is only known by its size.
class Cell_310830 : public Form_310830
{
public:
    Cell_310830();                                // callee at 0x2B7CE0
    void SetPersistent(bool a_on);                // callee at 0x2BB150
    void Prepare();                               // callee at 0x2BBC80
    void AddForm(Form_310830* a_form, int a_flag);  // callee at 0x2D6F80

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk018;      // 018
    std::uint64_t unk020;      // 020
    std::uint64_t unk028[36];  // 028
};
static_assert(sizeof(Cell_310830) == 0x148, "Cell_310830 size");

// Hashes a pointer into the out word.
void HashPointer_310830(std::uint32_t& a_hash, const void* a_key);  // callee at 0xCE25F0

// One file and its offsets.
struct OffsetEntry_310830
{
    File_310830*        key;    // 00
    void*               value;  // 08
    OffsetEntry_310830* next;   // 10
};

// A chained hash table from files to their offsets.
class OffsetMap_310830
{
public:
    // Looks the key up and copies its value out; returns whether it was present.
    bool Find(File_310830* const& a_key, void*& a_value) const
    {
        std::uint32_t hash;
        HashPointer_310830(hash, a_key);
        bool found = false;
        if (entries) {
            const OffsetEntry_310830* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                File_310830* const wanted = a_key;
                do {
                    if (entry->key == wanted) {
                        a_value = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
    }

    std::uint64_t       unk00;      // 00
    std::uint32_t       unk08;      // 08
    std::uint32_t       capacity;   // 0C
    std::uint64_t       freeCount;  // 10
    OffsetEntry_310830* sentinel;   // 18
    std::uint64_t       unk20;      // 20
    OffsetEntry_310830* entries;    // 28
};

// Partial view of TESWorldSpace_310830: the persistent cell and the offsets of each file.
class TESWorldSpace_310830
{
public:
    void SetPersistentCell(Cell_310830* a_cell);  // callee at 0x30EA60

    // The cell for the persistent forms; the first call makes it.
    Cell_310830* GetPersistentCell();

    void  AddToPersistentCell(Form_310830* a_form);
    void* GetOffsetData(File_310830* a_file);

    std::uint64_t    unk000[2];       // 000
    std::uint64_t    unk010[15];      // 010
    Cell_310830*     persistentCell;  // 088
    std::uint64_t    unk090[40];      // 090
    OffsetMap_310830 offsetData;      // 1D0
};
static_assert(offsetof(TESWorldSpace_310830, persistentCell) == 0x88, "persistentCell offset");
static_assert(offsetof(TESWorldSpace_310830, offsetData) == 0x1D0, "offsetData offset");
