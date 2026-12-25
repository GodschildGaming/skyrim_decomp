// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the table layout and the inline iterator and erase bodies, which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, playerIDNameMap, BSTScatterTable, BSTScatterTable::_capacity, BSTScatterTable::_free, BSTScatterTable::_good, BSTScatterTable::_sentinel, BSTScatterTable::entry_type, BSTScatterTable::iterator, iterator::operator++, iterator::operator->, BSTScatterTable::erase, a_key, a_first, entry_type::next, entry_type::value, BSFixedString, BSFixedString::_data, Key, T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::CharacterKey::characterID, BGSSaveLoadManager::CharacterKey::isModded: CRASHLOGGER_PDB(59818@2026.10.24); that type has them as the first two words of SaveEntry
// BGSSaveLoadManager::Function624650, ComputeHash64, a_outHash, BGSSaveLoadManager::CharacterKey, BGSSaveLoadManager::CharacterKey::Function632c40, BGSSaveLoadManager::CharacterKey::AsOneValue, a_other, entry_type::key, BSFixedString::~BSFixedString, unk00, unk08, unk20, unk000, iterator::table, iterator::current, iterator::previous, iterator::at_end, iterator::remove, a_table, hash, entry, it, removed, sentinel, following: GUESS(low)
// BSTScatterTable::_entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CommonLibSSE-NG keeps this pointer in the table's allocator, under the same name
#pragma once

#include <cstddef>
#include <cstdint>

void ComputeHash64(std::uint32_t* a_outHash, std::uint64_t a_key);  // callee at 0xce25f0

// Partial view of a pooled string.
class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* _data;  // 00
};

// Partial view of a chained table; the key type gives its own value for hashing.
template <class Key, class T>
class BSTScatterTable
{
public:
    struct entry_type
    {
        Key         key;    // 00
        T           value;  // 08
        entry_type* next;   // 10
    };

    // Walks one chain and remembers the entry before the current one, so the current one can be unlinked.
    struct iterator
    {
        // Starts at the first entry of a chain.
        iterator(BSTScatterTable* a_table, entry_type* a_first) :
            table(a_table), current(a_first), previous(nullptr)
        {}

        iterator&   operator++();
        entry_type* operator->() const { return current; }  // the current entry
        bool        at_end() const;
        void        remove();

        BSTScatterTable* table;     // 00
        entry_type*      current;   // 08
        entry_type*      previous;  // 10
    };

    // Removes the entry with the given key, if there is one, and keeps its chain intact.
    void erase(const Key& a_key);

    std::uint64_t unk00;       // 00
    std::uint32_t unk08;       // 08
    std::uint32_t _capacity;   // 0C
    std::uint32_t _free;       // 10
    std::uint32_t _good;       // 14
    entry_type*   _sentinel;   // 18
    std::uint64_t unk20;       // 20
    entry_type*   _entries;    // 28
};
// Partial view.
class BGSSaveLoadManager
{
public:
    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        // Reads both words as one 64-bit value; the cast is there because the hash callee takes the key in that form.
        std::uint64_t AsOneValue() const { return *reinterpret_cast<const std::uint64_t*>(this); }

        // guess: true when the two keys are equal
        bool Function632c40(const CharacterKey& a_other) const;  // callee at 0x632c40, declared only

        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04
    };
    static_assert(sizeof(CharacterKey) == 0x8, "CharacterKey size");

    void Function624650(const CharacterKey& a_key);  // compared: 0x624650

    std::uint8_t                                 unk000[0x70];     // 000
    BSTScatterTable<CharacterKey, BSFixedString> playerIDNameMap;  // 070; the offset comment in CommonLibSSE-NG says 078
};
static_assert(sizeof(BSTScatterTable<BGSSaveLoadManager::CharacterKey, BSFixedString>::entry_type) == 0x18, "entry_type size");
static_assert(sizeof(BSTScatterTable<BGSSaveLoadManager::CharacterKey, BSFixedString>) == 0x30, "BSTScatterTable size");
static_assert(offsetof(BGSSaveLoadManager, playerIDNameMap) == 0x70, "playerIDNameMap offset");
