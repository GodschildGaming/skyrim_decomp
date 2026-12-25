// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling AutoMemContext bodies and the class name from the Fallout 4 symbol file, both through bscore/AutoMemContext.h, no symbol file was opened; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the AutoMemContext constructor and destructor, which follow bscore/AutoMemContext.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BGSSaveLoadManager::unk0E0, BGSSaveLoadManager::saveGameList, BGSSaveLoadManager::unk118, BGSSaveLoadFileEntry, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::~BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::CreateSaveDirectory, a_pathName, a_ignoreINI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the object is this class is inferred from the call shapes
// GetSaveDataSystemUtility: GUESS(low); named as in the solved unit BGSSaveLoadManager_623870.h
// BGSSaveLoadManager::SaveEntry, BGSSaveLoadManager::loadedEntries: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::CharacterKey::characterID, BGSSaveLoadManager::CharacterKey::isModded: CRASHLOGGER_PDB(59818@2026.10.24); that type has them as the first two words of SaveEntry
// AutoMemContext (bscore/AutoMemContext.h): SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Function632c80, a_dst, a_src: GUESS(low) STANDIN; named as in unmapped/support/FreeFunction_632c80.h
// g_anyNamePattern17f5d58, g_saveFileExtension1b51d18: GUESS(low); named as in the solved unit BGSSaveLoadManager_623870.h
// BGSSaveLoadManager::CharacterKey, BGSSaveLoadManager::CharacterKey::kFlagBit0, BGSSaveLoadManager::CharacterKey::kFlagBit2Shift, BGSSaveLoadManager::CharacterKey::HasFlagBit0, BGSSaveLoadManager::CharacterKey::GetFlagBit2, CharacterWords623590, CharacterWords623590::id, CharacterWords623590::flag, ListContext623590, ListContext623590::key, ListContext623590::manager, ListContext623590::list, Function62a9c0, a_pattern, a_context, BGSSaveLoadManager::Function623590, BGSSaveLoadManager::Function623930, BGSSaveLoadManager::Function6297f0, a_key, a_list, a_words, BGSSaveLoadManager::kMemoryContext, BGSSaveLoadManager::kMaxPath, BSTArray::unk0C, BSTArray::unk14, BGSSaveLoadManager::unk000: GUESS(low)
// BSTArray::_data, BSTArray::_capacity, BSTArray::_size: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "bscore/AutoMemContext.h"

#include <cstddef>
#include <cstdint>

// Two words: the id and one flag.
struct CharacterWords623590
{
    std::uint32_t id;    // 00
    std::uint32_t flag;  // 04
};

// Partial view: only the virtual functions, up to the last one called.
class BSWin32SaveDataSystemUtility
{
public:
    virtual ~BSWin32SaveDataSystemUtility();  // 00
    // guess: the call seems to fill the buffer it is given, although the community declaration takes a const path.
    virtual bool CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI);  // 01
};

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0, declared only

extern const char g_anyNamePattern17f5d58[];  // rva: 0x17f5d58
extern const char* g_saveFileExtension1b51d18;  // rva: 0x1b51d18

class BGSSaveLoadFileEntry;

// Partial view of an engine array: heap block, then the element count.
template <class T>
class BSTArray
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSTArray<BGSSaveLoadFileEntry*>) == 0x18, "BSTArray size");

// Partial view.
class BGSSaveLoadManager
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x5B;
    static constexpr std::size_t   kMaxPath = 0x104;

    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        static constexpr std::uint32_t kFlagBit0 = 0x1;
        static constexpr std::uint32_t kFlagBit2Shift = 2;

        // Reads the low bit of the second word.
        bool HasFlagBit0() const { return (isModded & kFlagBit0) != 0; }
        // Reads bit two of the second word as a number.
        std::uint32_t GetFlagBit2() const { return (isModded >> kFlagBit2Shift) & 0x1; }

        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04; a word of flag bits here
    };
    static_assert(sizeof(CharacterKey) == 0x8, "CharacterKey size");

    struct SaveEntry;

    // compared: 0x623590
    void Function623590(const CharacterKey* a_key, BSTArray<BGSSaveLoadFileEntry*>* a_list);
    // guess: deletes the entries of the list and resets it; callee at 0x623930
    void Function623930(BSTArray<BGSSaveLoadFileEntry*>* a_list);
    // guess: finishes the filled list for the given character; callee at 0x6297f0
    void Function6297f0(BSTArray<BGSSaveLoadFileEntry*>* a_list, const CharacterWords623590* a_words);

    std::uint8_t                    unk000[0xE0];   // 000
    CharacterKey                    unk0E0;         // 0E0; the community header has two separate words here
    BSTArray<SaveEntry>             loadedEntries;  // 0E8
    BSTArray<BGSSaveLoadFileEntry*> saveGameList;   // 100
    std::uint8_t                    unk118;         // 118
};
static_assert(offsetof(BGSSaveLoadManager, unk0E0) == 0xE0, "unk0E0 offset");
static_assert(offsetof(BGSSaveLoadManager, unk118) == 0x118, "unk118 offset");

// guess: copies the id and moves bit two of the second word into its low bit; callee at 0x632c80
BGSSaveLoadManager::CharacterKey* Function632c80(BGSSaveLoadManager::CharacterKey* a_dst, const BGSSaveLoadManager::CharacterKey* a_src);

// What the file search hands on for every file it finds.
struct ListContext623590
{
    const BGSSaveLoadManager::CharacterKey* key;      // 00
    BGSSaveLoadManager*                     manager;  // 08
    BSTArray<BGSSaveLoadFileEntry*>*        list;     // 10
};

// guess: runs the search for the pattern with the given context; callee at 0x62a9c0
void Function62a9c0(const char* a_pattern, ListContext623590* a_context);
