// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the compared body is the BSTArray::end template of the merged skyrim_shared/extradata/ExtraFactionChanges_185a80.h; only the element type and the instantiation are new.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f6b30 BSTArray<Element4f6b30>::end
// Adapted bodies: BSTArray::end, from the merged reconstruction/skyrim_shared/extradata/ExtraFactionChanges_185a80.h
#include "BSTArray_4f6b30.h"

// Returns the position after the last element, or a null position for an empty array.
template BSTArrayIterator<Element4f6b30> BSTArray<Element4f6b30>::end() const;
