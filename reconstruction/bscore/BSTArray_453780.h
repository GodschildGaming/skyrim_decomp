// Source exposure: mixed (community declarations and CrashLogger PDB names through the merged Script_3463b0.h; the pinned image listing; 2013 map names).
// Code origin: adapted from the merged twin bsscript/Script_3463b0.cpp, whose header holds the array template; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::End, BSTArrayIterator, BSTArrayConstIterator, BSTArrayHeapAllocator, ObjectListItem: SYMBOLS(tesv-2013-map); declared in the included headers
// BSTArray_453780: GUESS(low); a view of BSTArray<ObjectListItem>
// BSTArray_453780::End: GUESS(medium); the map has a plain and a const End of this array, and which of 0x453750 and 0x453780 is which is not shown
#pragma once

#include "../bsscript/Script_3463b0.h"
#include "../skyrim/ai/ObjectListItem_4532a0.h"

// The merged BSTArray lacks the const End.
class BSTArray_453780 : public BSTArray<ObjectListItem, BSTArrayHeapAllocator>
{
public:
    BSTArrayConstIterator<ObjectListItem> End() const;
};
static_assert(sizeof(BSTArray_453780) == 0x18, "array size");
