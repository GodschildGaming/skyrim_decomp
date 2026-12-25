// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: the body and the stand-ins follow the merged unit UISaveLoadManager_991250, whose script callback does the same work inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager, BGSSaveLoadManager: EXE_RTTI STANDIN; partial views
// BGSSaveLoadFileEntry, BSTArray: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// unk61, _data, _capacity, _size: CRASHLOGGER_PDB(59818@2026.10.24)
// UISaveLoadManager::Function9902c0, BGSSaveLoadManager::GetSaveFileEntries, BGSSaveLoadFileEntry::DeleteFiles, g_saveLoadManager3223e60, a_row, entryCount, entry, unk0C: GUESS(low)
// managerHead, listedEntryCount, unk54, entryBody, saveManagerBody: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveLoadFileEntry
{
public:
    // guess: removes this save's files from disk; callee at 0x614690
    void DeleteFiles();

    std::uint8_t entryBody[0x8];
};

template <class T>
struct BSTArray
{
    T* _data;
    std::uint32_t _capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t _size;
};

class BGSSaveLoadManager
{
public:
    // Returns the list of saves; callee at 0x6239f0.
    BSTArray<BGSSaveLoadFileEntry*>* GetSaveFileEntries();

    std::uint8_t saveManagerBody[0x8];
};
extern BGSSaveLoadManager* g_saveLoadManager3223e60;

class UISaveLoadManager
{
public:
    // Deletes the save the list shows at the given row (guess: the list runs newest first).
    void Function9902c0(std::uint32_t a_row);  // compared: 0x9902c0

    std::uint8_t managerHead[0x50];
    // 50
    std::uint32_t listedEntryCount;
    std::uint8_t unk54[0xD];
    // 61
    bool unk61;
};
static_assert(offsetof(UISaveLoadManager, unk61) == 0x61, "the flag that keeps the listed count");
