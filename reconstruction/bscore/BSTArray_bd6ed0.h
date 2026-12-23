// Source exposure: mixed (community declarations and CrashLogger PDB names, through the included header; 2013 map symbol names; the pinned image listing and its run-time type information).
// Code origin: explicit instantiation of the array template of the merged unit skyrim_shared/actors/Character_3b9a20; written from the unit of the same form at 0x293970 (bscore/BSTArray_293970).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, BSScrapArrayAllocator: from the included header, labelled there
// BSTArray::BSTArray: SYMBOLS(tesv-2013-map); the map has this constructor for scratch arrays of many element types
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Elementbd6ed0, Elementbd6ed0::index: STANDIN GUESS(low); the caller at 0xbdb9d0 appends 32-bit indices
// Adapted bodies: the compared body is the constructor template in skyrim_shared/actors/Character_3b9a20.h, included unchanged
#pragma once

#include "../skyrim_shared/actors/Character_3b9a20.h"

// An element of the array.
struct Elementbd6ed0
{
    std::int32_t index;  // 00
};
static_assert(sizeof(Elementbd6ed0) == 4, "Elementbd6ed0 size");

// Instantiated in the matching .cpp.
extern template BSTArray<Elementbd6ed0, BSScrapArrayAllocator>::BSTArray(std::uint32_t);  // compared: 0xbd6ed0
