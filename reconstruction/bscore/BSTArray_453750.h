// Source exposure: mixed (community declarations and CrashLogger PDB names through the merged Script_3463b0.h; the pinned image listing; 2013 map names).
// Code origin: adapted from the merged twin bsscript/Script_3463b0.cpp, whose header holds the array template; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::End, BSTArrayIterator, BSTArrayHeapAllocator, ObjectListItem: SYMBOLS(tesv-2013-map); declared in the included headers
// BSTArray<ObjectListItem>::End: GUESS(medium); the map has a plain and a const End of this array, and which of 0x453750 and 0x453780 is which is not shown
#pragma once

#include "../bsscript/Script_3463b0.h"
#include "../skyrim/ai/ObjectListItem_4532a0.h"

static_assert(sizeof(BSTArray<ObjectListItem, BSTArrayHeapAllocator>) == 0x18, "array size");
