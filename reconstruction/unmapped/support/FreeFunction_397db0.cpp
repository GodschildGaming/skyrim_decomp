// Source exposure: mixed (the pinned image listing and its RTTI; 2013 map symbol names; community declarations in the included header).
// Code origin: written from the pinned image listing; the growth step follows InsertSorted in the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0), whose array types it uses.
// Adapted bodies: SortedInsert, after InsertSorted and FindInsertIndex in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x397db0 SortedInsert<BGSPerkEntry*, int(BGSPerkEntry*, BGSPerkEntry*), BSTArrayHeapAllocator>
// CI hash: 0x397db0 ??$SortedInsert@PEAVBGSPerkEntry@@$$A6AHPEAV1@0@ZVBSTArrayHeapAllocator@@@@YAXAEAV?$BSTArray@PEAVBGSPerkEntry@@VBSTArrayHeapAllocator@@@@AEBQEAVBGSPerkEntry@@A6AHPEAV1@2@Z@Z
#include "FreeFunction_397db0.h"

// Puts a perk entry into a sorted list of perk entries.
template void SortedInsert(BSTArray<BGSPerkEntry*, BSTArrayHeapAllocator>& a_array, BGSPerkEntry* const& a_item, PerkEntryCompare& a_compare);
