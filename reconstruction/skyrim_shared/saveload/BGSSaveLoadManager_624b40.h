// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the array accessors, which follow CommonLibSSE-NG, and sub_140588F20, which follows the solved 0x624d70
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BGSSaveLoadManager::unk0E0, BGSSaveLoadManager::saveGameList, BGSSaveLoadManager::unk118, BGSSaveLoadManager::unk119, BGSSaveLoadManager::unk250, BGSSaveLoadFileEntry, BGSSaveLoadFileEntry::fileName, BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::empty, BSTArray::size, BSTArray::back, BSTArray::operator[], a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::sub_140588F20, BGSSaveLoadManager::SaveEntry, BGSSaveLoadManager::loadedEntries: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::CharacterKey::characterID, BGSSaveLoadManager::CharacterKey::isModded: CRASHLOGGER_PDB(59818@2026.10.24); that type has them as the first two words of SaveEntry
// SaveSub138_624d70, SaveSub138_624d70::Function19ebc0, BGSSaveLoadManager::sub138, BGSSaveLoadManager::unk139, g_threadTag_tls_0x768, a_name, a_flag, a_value: GUESS(low); named as in unmapped/support/BGSSaveLoadManager_624d70.h
// BGSSaveLoadManager::CharacterKey, BGSSaveLoadManager::Function624b40, BGSSaveLoadManager::Function6236e0, a_key, BGSSaveLoadManager::kSaveThreadTag, savedTag, BGSSaveLoadManager::unk000, BSTArray::unk0C, BSTArray::unk14: GUESS(low)
// BSTArray::_data, BSTArray::_capacity, BSTArray::_size: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadTag_tls_0x768;  // rva: 0x369a278

// Partial view of a pooled string.
class BSFixedString
{
public:
    const char* _data;  // 00
};

// Partial view: only the first member.
class BGSSaveLoadFileEntry
{
public:
    BSFixedString fileName;  // 00
};

// Partial view of an engine array: heap block, then the element count.
template <class T>
class BSTArray
{
public:
    // True when the array holds no element.
    bool empty() const { return _size == 0; }
    // The number of elements.
    std::uint32_t size() const { return _size; }
    // The element at an index.
    T& operator[](std::uint32_t a_pos) { return _data[a_pos]; }
    // The last element.
    T& back() { return operator[](size() - 1); }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSTArray<BGSSaveLoadFileEntry*>) == 0x18, "BSTArray size");

// Partial view: only the function called is declared.
struct SaveSub138_624d70
{
    void Function19ebc0(const char* a_name, bool a_flag);  // callee at 0x19ebc0, declared only
};

// Partial view.
class BGSSaveLoadManager
{
public:
    static constexpr std::uint32_t kSaveThreadTag = 0x5B;

    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04
    };
    static_assert(sizeof(CharacterKey) == 0x8, "CharacterKey size");

    struct SaveEntry;

    void Function624b40();  // compared: 0x624b40
    void Function6236e0(const CharacterKey* a_key);  // callee at 0x6236e0, declared only

    // Hands a name to the member at 138 under the thread tag and records a value.
    void sub_140588F20(const char* a_name, std::uint32_t a_value)
    {
        const std::uint32_t savedTag = g_threadTag_tls_0x768;
        g_threadTag_tls_0x768 = kSaveThreadTag;
        sub138.Function19ebc0(a_name, false);
        unk250 = a_value;
        g_threadTag_tls_0x768 = savedTag;
    }

    std::uint8_t                    unk000[0xE0];   // 000
    CharacterKey                    unk0E0;         // 0E0; the community header has two separate words here
    BSTArray<SaveEntry>             loadedEntries;  // 0E8
    BSTArray<BGSSaveLoadFileEntry*> saveGameList;   // 100
    std::uint8_t                    unk118;         // 118
    std::uint8_t                    unk119[0x1F];   // 119
    SaveSub138_624d70               sub138;         // 138
    std::uint8_t                    unk139[0x117];  // 139
    std::uint32_t                   unk250;         // 250
};
static_assert(offsetof(BGSSaveLoadManager, saveGameList) == 0x100, "saveGameList offset");
static_assert(offsetof(BGSSaveLoadManager, sub138) == 0x138, "sub138 offset");
static_assert(offsetof(BGSSaveLoadManager, unk250) == 0x250, "unk250 offset");
