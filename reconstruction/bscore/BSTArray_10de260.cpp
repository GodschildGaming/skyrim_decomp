// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x4f6b30 (reconstruction/bscore/BSTArray_4f6b30.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10de260 BSTArray<Element10de260>::end
// Adapted bodies: BSTArray::end, from the merged reconstruction/skyrim_shared/extradata/ExtraFactionChanges_185a80.h
#include "BSTArray_10de260.h"

// Returns the position after the last element, or a null position for an empty array.
template BSTArrayIterator<Element10de260> BSTArray<Element10de260>::end() const;
