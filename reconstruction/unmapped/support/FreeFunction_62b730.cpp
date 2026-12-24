// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; 2013 map symbol names; community declarations in the included header).
// Code origin: stamped as a twin of 0x397db0 (unmapped/support/FreeFunction_397db0), whose template it instantiates.
// Adapted bodies: the compared body, from its twin 0x397db0 (reconstruction/unmapped/support/FreeFunction_397db0.h), which follows reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62b730 SortedInsert<BGSSaveLoadFileEntry*, int(BGSSaveLoadFileEntry*, BGSSaveLoadFileEntry*), BSTArrayHeapAllocator>
// CI hash: 0x62b730 ??$SortedInsert@PEAVBGSSaveLoadFileEntry@@$$A6AHPEAV1@0@ZVBSTArrayHeapAllocator@@@@YAXAEAV?$BSTArray@PEAVBGSSaveLoadFileEntry@@VBSTArrayHeapAllocator@@@@AEBQEAVBGSSaveLoadFileEntry@@A6AHPEAV1@2@Z@Z
#include "FreeFunction_62b730.h"

// Puts a save file into a sorted list of save files.
template void SortedInsert(BSTArray<BGSSaveLoadFileEntry*, BSTArrayHeapAllocator>& a_array, BGSSaveLoadFileEntry* const& a_item, SaveFileCompare& a_compare);
