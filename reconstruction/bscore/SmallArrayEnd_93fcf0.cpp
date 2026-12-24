// Source exposure: mixed (the pinned image listing; through BSTSmallArray_cd27f0.h, CommonLibSSE-NG declarations).
// Code origin: Stamped as a twin of 0x1803d0 (bscore/SmallArrayEnd_1803d0, same change): source copied; the inline storage and the elements are larger.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93fcf0 SmallArrayEnd_93fcf0::End
// CI hash: 0x93fcf0 ?End@SmallArrayEnd_93fcf0@@QEAA?AUIterator@1@XZ
// Adapted bodies: the compared body, from its twin 0x1803d0 (bscore/SmallArrayEnd_1803d0.cpp), same change.
#include "SmallArrayEnd_93fcf0.h"

// Returns the position after the last element, or a null position when the array is empty.
SmallArrayEnd_93fcf0::Iterator SmallArrayEnd_93fcf0::End()
{
    return Iterator(size == 0 ? nullptr : static_cast<Element_93fcf0*>(GetData()) + size);
}
