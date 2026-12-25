// Source exposure: mixed (the pinned image listing; through BSTArray_3aa130.h, sibling game-code names and bodies and community headers).
// Code origin: original reconstruction from the pinned image listing; the storage and the growth step are those of BSTArray_3aa130.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointerArray12c290, PointerArray12c290::PushBack, a_item: GUESS(low) STANDIN; the merged array's Add tests the index, this append does not
#pragma once

#include "BSTArray_3aa130.h"

// An array of pointers, or of other 8 byte values.
class PointerArray12c290 : public BSTArray<void*, BSTArrayHeapAllocator>
{
public:
    // Returns the index of the new element.
    std::uint32_t PushBack(void* const& a_item);  // compared: 0x12c290
};
