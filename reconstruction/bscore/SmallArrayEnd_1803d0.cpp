// Source exposure: mixed (the pinned image listing; through BSTSmallArray_cd27f0.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the iterator follows 0x10dc40 (bscore/ArrayEnd_10dc40, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1803d0 SmallArrayEnd_1803d0::End
// CI hash: 0x1803d0 ?End@SmallArrayEnd_1803d0@@QEAA?AUIterator@1@XZ
// Adapted bodies: the compared body follows 0x10dc40 (bscore/ArrayEnd_10dc40.cpp), same change.
#include "SmallArrayEnd_1803d0.h"

// Returns the position after the last element, or a null position when the array is empty.
SmallArrayEnd_1803d0::Iterator SmallArrayEnd_1803d0::End()
{
    return Iterator(size == 0 ? nullptr : static_cast<Element_1803d0*>(GetData()) + size);
}
