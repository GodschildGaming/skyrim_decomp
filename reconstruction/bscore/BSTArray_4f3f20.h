// Source exposure: mixed (community declarations and CrashLogger PDB names through the merged Script_3463b0.h; the pinned image listing; 2013 map names).
// Code origin: adapted from the merged twin bsscript/Script_3463b0.cpp, whose header holds the array template; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::End, BSTArrayIterator: SYMBOLS(tesv-2013-map); declared in the included headers
// BSPathingLocation: GUESS(low); as the element: the size fits and the neighbours 0x4f3b00 and 0x4f3b50 build arrays of it, but the 2013 map lists no End for it
// ScrapStorage_4f3f20: GUESS(low); a view of BSScrapArrayAllocator
// QBuffer: SYMBOLS(tesv-2013-map)
#pragma once

#include <cstddef>

#include "../bsscript/Script_3463b0.h"
#include "../skyrim_shared/pathfinding/BSPathingLocation_11b68b0.h"
#include "BSScrapArrayAllocator.h"

// The merged BSScrapArrayAllocator lacks QBuffer, which BSTArray asks its storage for.
class ScrapStorage_4f3f20 : public BSScrapArrayAllocator
{
public:
    void* QBuffer() { return _data; }
};
static_assert(sizeof(BSTArray<BSPathingLocation, ScrapStorage_4f3f20>) == 0x20, "array size");
