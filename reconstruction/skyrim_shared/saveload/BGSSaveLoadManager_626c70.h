// Source exposure: mixed (community declarations; CrashLogger PDB names; the included bscore/BSTArray_3aa130.h carries sibling game-code names and a body, none of them used here; names from the 2013 linker map, through solved units, no symbol file was opened; the image's run-time type information, through a solved unit; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSTScatterTableBase::BSTScatterTableBase and RoundUpCount, which follow the table constructor in reconstruction/skyrim_shared/world/ExteriorCellLoader_2a1aa0.h (original to this project, as that unit states), and the BSFixedString default constructor, which follows CommonLibSSE-NG
// SPDX-License-Identifier: GPL-3.0-or-later (the table constructor follows a unit under that licence; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTableBase::BSTScatterTableBase and BSTScatterTableBase::RoundUpCount from ExteriorCellScatterTable::ExteriorCellScatterTable in reconstruction/skyrim_shared/world/ExteriorCellLoader_2a1aa0.h (this project, GPL-3.0-or-later; that unit states its code is original to this project and lists no adapted bodies); BSFixedString default constructor from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h (MIT)
// BGSSaveLoadManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::SaveEntry, manualSaveCount, autoSaveCount, autoSaves, lastQuicksave, BGSSaveLoadManager::loadedEntries: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::CharacterKey::characterID, BGSSaveLoadManager::CharacterKey::isModded: CRASHLOGGER_PDB(59818@2026.10.24); that type has them as the first two words of SaveEntry
// BSTScatterTable, BSTHashMap, _capacity, _free, _good, _sentinel, _entries, value, next, Key, T, BSFixedString, BSFixedString::BSFixedString, _data, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header spreads the table members over the table, its entry and its allocator
// BSTArray, BSTArrayHeapAllocator (bscore/BSTArray_3aa130.h): EXE_RTTI
// BSTScatterTableBase: SYMBOLS(tesv-2013-map); the name as in reconstruction/bsscript/BSTScatterTableBase_9bb380.h
// Entry, key, table, RoundUpCount, CharacterKey, character, Function629e70, a_character, a_other, capacity, bitsLeft, entry, left, unk00, unk18, unk000, g_defaultCount20b5530, g_scatterTableSentinel20b55a8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/MemoryManager.h"

// Partial view of a pooled string; it starts out empty.
class BSFixedString
{
public:
    // Starts without a string.
    BSFixedString() : _data(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100

    const char* _data;  // 00
};

// Marks the end of a chain in every table.
extern const std::uint8_t g_scatterTableSentinel20b55a8[];  // rva: 0x20b55a8
// guess: the entry count a table gets when none is asked for.
extern std::uint32_t g_defaultCount20b5530;  // rva: 0x20b5530

// Partial view. The storage of a scatter table: its counts, the end of chain mark and the entry block.
template <class Key, class T>
class BSTScatterTableBase
{
public:
    struct Entry
    {
        Key    key;    // 00
        T      value;  // 08
        Entry* next;   // 10
    };

    // Smallest power of two that is not below the count, at most the highest bit; zero stays zero.
    static std::uint32_t RoundUpCount(std::uint32_t a_count)
    {
        if (a_count != 0) {
            std::uint32_t capacity = 1;
            std::uint32_t bitsLeft = 31;
            while (capacity < a_count) {
                // The bit limit was reached.
                if (bitsLeft-- == 0) {
                    return capacity;
                }
                capacity *= 2;
            }
            return capacity;
        }
        return 0;
    }

    // Allocates the rounded number of entries and marks every one of them as free.
    explicit BSTScatterTableBase(std::uint32_t a_count)
    {
        const std::uint32_t capacity = RoundUpCount(a_count);
        _capacity = capacity;
        _free = capacity;
        _good = capacity;
        _sentinel = reinterpret_cast<const Entry*>(g_scatterTableSentinel20b55a8);
        Entry* entry;
        if (a_count != 0) {
            entry = static_cast<Entry*>(MemoryManager::Instance().Allocate(sizeof(Entry) * capacity, 0, false));
        } else {
            entry = nullptr;
        }
        _entries = entry;
        // NOTE: original tests the count a second time here.
        if (a_count != 0 && entry) {
            std::uint32_t left = _capacity;
            while (left--) {
                entry->next = nullptr;
                ++entry;
            }
        }
    }

    ~BSTScatterTableBase();

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    const Entry*  _sentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry*        _entries;   // 20
};

// Partial view: the table over its storage.
template <class Key, class T>
class BSTScatterTable : public BSTScatterTableBase<Key, T>
{
public:
    // Builds the storage for at least a_count entries.
    explicit BSTScatterTable(std::uint32_t a_count) : BSTScatterTableBase<Key, T>(a_count) {}
    ~BSTScatterTable();
};

// Partial view: a map over one scatter table.
template <class Key, class T>
class BSTHashMap
{
public:
    // Builds the table with the default entry count.
    BSTHashMap(std::uint32_t a_count = g_defaultCount20b5530) : table(a_count) {}
    ~BSTHashMap();

    std::uint64_t           unk00;  // 00
    BSTScatterTable<Key, T> table;  // 08
};

// Partial view: only the list of characters is named.
class BGSSaveLoadManager
{
public:
    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        // Starts without a character.
        CharacterKey() : characterID(0), isModded(0) {}

        CharacterKey& operator=(const CharacterKey& a_other);  // callee at 0x632cb0

        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04
    };

    // guess: the saves known for one character.
    struct SaveEntry
    {
        SaveEntry();  // compared: 0x626c70

        CharacterKey                             character;        // 00
        std::uint32_t                            manualSaveCount;  // 08
        std::uint32_t                            autoSaveCount;    // 0C
        BSTHashMap<std::uint32_t, BSFixedString> autoSaves;        // 10
        BSFixedString                            lastQuicksave;    // 40
    };

    SaveEntry* Function629e70(const CharacterKey& a_character);  // declared here, compared in BGSSaveLoadManager_629e70.cpp

    std::uint8_t                              unk000[0xE8];   // 000
    BSTArray<SaveEntry, BSTArrayHeapAllocator> loadedEntries;  // 0E8
};
static_assert(sizeof(BGSSaveLoadManager::SaveEntry) == 0x48, "SaveEntry size");
static_assert(offsetof(BGSSaveLoadManager::SaveEntry, lastQuicksave) == 0x40, "SaveEntry::lastQuicksave offset");
static_assert(offsetof(BGSSaveLoadManager, loadedEntries) == 0xE8, "BGSSaveLoadManager::loadedEntries offset");
