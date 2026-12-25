// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the FixedStringArray and FixedString260 helpers and TESFile::operator new, which follow the sources under Adapted bodies in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BGSSaveLoadManager::unk2D8, BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data, TESFile, TESFile::file, a_cacheSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStringArray::data, FixedStringArray::size, FixedStringArray::operator[], a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of BSTArray there
// FixedStringArray::_data, FixedStringArray::_capacity, FixedStringArray::_size: CRASHLOGGER_PDB(59818@2026.10.24); members of BSTArray there
// TESFile::SetChecked, TESDataHandler, TESDataHandler::FindModByFileName_14016D1B0, a_fileName: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedStringArray, FixedStringArray::Clear, FixedStringArray::Free, item, count, FixedStringArray::unk0C, FixedStringArray::unk14: GUESS(low); named as in the solved unit BGSSaveLoadManager_627370.h
// FixedString260, FixedString260::FixedString260, FixedString260::~FixedString260, FixedString260::data, FixedString260::size, FixedString260::capacity, FixedString260::buffer, FixedString260::Format, FixedString260::c_str, a_format: GUESS(low); named as in bshavok/bhkRigidBody_10572a0.h
// g_dataHandler219ded8: GUESS(low); named as in bsmain/TES_1a2520.h
// index, TESFile::TESFile, a_directory, a_unk4, a_unk5, a_size, a_checked, TESFile::operator new, TESFile::Function1cc730, TESFile::unk000, TESFile::unk040, Owner15999d0, Owner15999d0::unk000, Owner15999d0::text454, Function15999d0, g_pathFormat17f6430, BGSSaveLoadManager::Function6273f0, BGSSaveLoadManager::unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// Partial view of a pooled string.
class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* _data;  // 00
};

// An engine array of pooled strings: heap block, then the element count.
class FixedStringArray
{
public:
    void Free();  // callee at 0xce0ed0

    // Releases every string and the block that held them.
    void Clear()
    {
        BSFixedString* item = data();
        if (item) {
            const std::uint32_t count = _size;
            for (std::uint32_t index = 0; index < count; ++index) {
                item[index].~BSFixedString();
            }
            Free();
            _size = 0;
        }
    }

    // The first string.
    BSFixedString* data() { return static_cast<BSFixedString*>(_data); }

    // How many strings the list holds.
    std::uint32_t size() const { return _size; }

    // The string at a position.
    BSFixedString& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(FixedStringArray) == 0x18, "FixedStringArray size");

// A string held in its own fixed buffer.
struct FixedString260
{
    // Starts without a text.
    FixedString260() : data(nullptr), size(0), capacity(0) {}

    // Forgets the text; the buffer goes with the object.
    ~FixedString260()
    {
        data = nullptr;
    }

    void Format(const char* a_format, ...);  // callee at 0x1c9390

    // The text, or an empty one when none was written.
    const char* c_str() const { return data ? data : ""; }

    char          buffer[260];  // 000
    char*         data;         // 108
    std::uint16_t size;         // 110
    std::uint16_t capacity;     // 112
};
static_assert(sizeof(FixedString260) == 0x118, "FixedString260 size");

// A plugin file. Partial view.
class TESFile
{
public:
    TESFile(const char* a_directory, const char* a_fileName, std::uint32_t a_cacheSize, std::uint32_t a_unk4, void* a_unk5);  // callee at 0x1c9b20

    // Allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function1cc730();  // callee at 0x1cc730, declared only
    void SetChecked(bool a_checked);  // callee at 0x1ce4e0

    std::uint8_t unk000[0x38];   // 000
    void*        file;           // 038
    std::uint8_t unk040[0x488];  // 040
};
static_assert(sizeof(TESFile) == 0x4C8, "TESFile size");

// Partial view: only the function called is declared.
class TESDataHandler
{
public:
    TESFile* FindModByFileName_14016D1B0(const char* a_fileName) const;  // callee at 0x1bd730
};
extern TESDataHandler* g_dataHandler219ded8;  // rva: 0x219ded8

// A game-wide object whose class is not identified. Partial view.
struct Owner15999d0
{
    std::uint8_t unk000[0x454];  // 000
    char         text454[1];     // 454, the real length is not known
};
Owner15999d0* Function15999d0();  // callee at 0x15999d0, declared only

// guess: the pattern of a folder path with one text field.
extern const char g_pathFormat17f6430[];  // rva: 0x17f6430

// Partial view: only the list this function reads is named.
class BGSSaveLoadManager
{
public:
    void Function6273f0();  // compared: 0x6273f0

    std::uint8_t     unk000[0x2D8];  // 000
    FixedStringArray unk2D8;         // 2D8
};
static_assert(offsetof(BGSSaveLoadManager, unk2D8) == 0x2D8, "BGSSaveLoadManager::unk2D8 offset");
