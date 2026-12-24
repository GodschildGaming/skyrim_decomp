// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; 2013 map symbol names; community declarations in the included header).
// Code origin: stamped as a twin of 0x397db0 (unmapped/support/FreeFunction_397db0), whose template it instantiates.
// Adapted bodies: the compared body, from its twin 0x397db0 (reconstruction/unmapped/support/FreeFunction_397db0.h), which follows reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SortedInsert: SYMBOLS(tesv-2013-map); with these parameters there
// BGSSaveLoadFileEntry: SYMBOLS(tesv-2013-map) GUESS(low); the class name is in the map, but that this address sorts save files is a guess: the save list code before it has the same insertion with the comparison SaveFileSort, which takes two of them
// SaveFileCompare: GUESS(low)
// SaveFileSort: CRASHLOGGER_PDB(59818@2026.10.24); the function at 0x62a590, named here as evidence only
#pragma once

#include "FreeFunction_397db0.h"

class BGSSaveLoadFileEntry;

// Orders two save files: positive when the first belongs after the second.
using SaveFileCompare = int(BGSSaveLoadFileEntry* a_lhs, BGSSaveLoadFileEntry* a_rhs);

extern template void SortedInsert(BSTArray<BGSSaveLoadFileEntry*, BSTArrayHeapAllocator>& a_array, BGSSaveLoadFileEntry* const& a_item, SaveFileCompare& a_compare);  // compared: 0x62b730
