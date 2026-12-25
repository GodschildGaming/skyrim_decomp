// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included save buffer header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataObjectList, IAIWorldLocationHandle, IPackageData: EXE_RTTI
// BSTArray, BSTArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPackageDataObjectList_4523e0, IAIWorldLocationHandle_4523e0, IPackageData_4523e0, Entry_4523e0, EntryStorage_4523e0, EntryCount_4523e0, EntryArray_4523e0, SaveGame, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, size, entries, data, capacity, count, items, unk10: GUESS(low) STANDIN; views with only what the compared function uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer.h"

class IAIWorldLocationHandle_4523e0
{
public:
    virtual ~IAIWorldLocationHandle_4523e0();  // 00
};

// The merged IPackageData headers stop before slot 7.
class IPackageData_4523e0
{
public:
    virtual ~IPackageData_4523e0();                      // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void Slot06();                               // 06
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 07
};

// One entry of the list; it has the same two bases as the list.
class Entry_4523e0 : public IAIWorldLocationHandle_4523e0, public IPackageData_4523e0
{
public:
    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(Entry_4523e0) == 0x30, "Entry_4523e0 size");

struct EntryStorage_4523e0
{
    Entry_4523e0* data;      // 00
    std::uint64_t capacity;  // 08
};

struct EntryCount_4523e0
{
    std::uint32_t size() const { return count; }

    std::uint32_t count;  // 00
};

struct EntryArray_4523e0 : EntryStorage_4523e0, EntryCount_4523e0
{
};

// The merged BGSPackageDataObjectList headers do not declare this override of the second base.
class BGSPackageDataObjectList_4523e0 : public IAIWorldLocationHandle_4523e0, public IPackageData_4523e0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // compared: 0x4523e0

    std::uint8_t      unk10[0x10];  // 10
    EntryArray_4523e0 items;        // 20
};
static_assert(offsetof(BGSPackageDataObjectList_4523e0, items) == 0x20, "items offset");
