// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; through the included merged headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_91b920: GUESS(low) STANDIN; the engine array, under a name of its own because the merged BSTArray of bscore/BSTArray.h does not destroy its elements
// InventoryEntryData: CRASHLOGGER_PDB(59818@2026.10.24); declared in SmithingMenu_91c630.h
// OwnedEntry91b920, OwnedEntry91bb10, OwnedEntry91b920::entry, OwnedEntry91b920::unk08, OwnedEntry91bb10::entry, OwnedEntry91bb10::unk08, T, items, count, i: GUESS(low); the offsets, sizes, order and constants are from the listing; the two arrays are the members at 100 of two crafting menus
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim/interface/SmithingMenu_91c630.h"

// An element of the smithing menu's array: it owns an inventory entry.
struct OwnedEntry91b920
{
    ~OwnedEntry91b920() { delete entry; }

    InventoryEntryData* entry;     // 00
    std::uint64_t       unk08[5];  // 08
};
static_assert(sizeof(OwnedEntry91b920) == 0x30, "the step of the element loop");

// An element of another crafting menu's array: it owns an inventory entry.
struct OwnedEntry91bb10
{
    ~OwnedEntry91bb10() { delete entry; }

    InventoryEntryData* entry;  // 00
    std::uint64_t       unk08;  // 08
};
static_assert(sizeof(OwnedEntry91bb10) == 0x10, "the step of the element loop");

// The engine array for elements that have a destructor.
template <class T>
class BSTArray_91b920 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray_91b920();
};
static_assert(sizeof(BSTArray_91b920<OwnedEntry91b920>) == 0x18, "BSTArray_91b920 size");
