// Source exposure: mixed (community declarations and CrashLogger PDB names, through the included header; 2013 map symbol names; the pinned image listing and its run-time type information).
// Code origin: explicit instantiation of the array template of the merged unit skyrim_shared/actors/Character_3b9a20.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, BSScrapArrayAllocator: from the included header, labelled there
// BSTArray::BSTArray: SYMBOLS(tesv-2013-map); the map has this constructor for scratch arrays of many element types
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Element293970, Element293970::value: STANDIN GUESS(low); only the element size is known
// Adapted bodies: the compared body is the constructor template in skyrim_shared/actors/Character_3b9a20.h, included unchanged
#pragma once

#include "../skyrim_shared/actors/Character_3b9a20.h"

// An element of the array.
struct Element293970
{
    std::uint32_t value;  // 00
};
static_assert(sizeof(Element293970) == 4, "Element293970 size");

// Instantiated in the matching .cpp.
extern template BSTArray<Element293970, BSScrapArrayAllocator>::BSTArray(std::uint32_t);  // compared: 0x293970
