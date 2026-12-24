// Source exposure: mixed (the pinned image listing and its RTTI; 2013 map symbol names; community declarations in the included header).
// Code origin: stamped as a twin of 0x397db0 (unmapped/support/FreeFunction_397db0), whose template it instantiates.
// Adapted bodies: the compared body, from its twin 0x397db0 (reconstruction/unmapped/support/FreeFunction_397db0.h), which follows reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x963e30 SortedInsert<MessageBoxData*, int(const MessageBoxData*, const MessageBoxData*), BSTArrayHeapAllocator>
// CI hash: 0x963e30 ??$SortedInsert@PEAVMessageBoxData@@$$A6AHPEBV1@0@ZVBSTArrayHeapAllocator@@@@YAXAEAV?$BSTArray@PEAVMessageBoxData@@VBSTArrayHeapAllocator@@@@AEBQEAVMessageBoxData@@A6AHPEBV1@2@Z@Z
#include "FreeFunction_963e30.h"

// Puts a message box into a sorted list of message boxes.
template void SortedInsert(BSTArray<MessageBoxData*, BSTArrayHeapAllocator>& a_array, MessageBoxData* const& a_item, MessageDataCompare& a_compare);
