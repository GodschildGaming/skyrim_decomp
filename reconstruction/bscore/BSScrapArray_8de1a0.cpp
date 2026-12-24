// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x4f6b30 (reconstruction/bscore/BSTArray_4f6b30.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8de1a0 BSScrapArray_8de1a0::end
// Adapted bodies: the compared body, from its twin 0x4f6b30 (reconstruction/bscore/BSTArray_4f6b30.cpp, same change)
#include "BSScrapArray_8de1a0.h"

// Returns the position after the last element, or a null position for an empty array.
BSTArrayIterator8de1a0 BSScrapArray_8de1a0::end() const
{
    return BSTArrayIterator8de1a0(size == 0 ? nullptr : static_cast<Element8de1a0*>(data) + size);
}
