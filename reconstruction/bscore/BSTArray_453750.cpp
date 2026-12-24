// Source exposure: mixed (community declarations and CrashLogger PDB names through the merged Script_3463b0.h; the pinned image listing; 2013 map names).
// Code origin: adapted from the merged twin bsscript/Script_3463b0.cpp, whose header holds the array template; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x453750 BSTArray<>::End
// CI hash: 0x453750 ?End@?$BSTArray@VObjectListItem@@VBSTArrayHeapAllocator@@@@QEAA?AV?$BSTArrayIterator@VObjectListItem@@@@XZ
// Adapted bodies: the compared body is the merged template BSTArray::End in bsscript/Script_3463b0.h.
#include "BSTArray_453750.h"

// Returns the position after the last element, or an empty iterator for an array without elements.
// noexcept: the merged declaration has it.
template BSTArrayIterator<ObjectListItem> BSTArray<ObjectListItem, BSTArrayHeapAllocator>::End() noexcept;
