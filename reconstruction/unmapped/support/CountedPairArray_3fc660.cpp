// Source exposure: mixed (the pinned image listing; community headers through bscore/BSTArray.h).
// Code origin: original reconstruction from the pinned image listing; the loop follows the matched 0x419650 (reconstruction/unmapped/support/Obj419650.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fc660 CountedPairArray::~CountedPairArray
// CI hash: 0x3fc660 ??1CountedPairArray@@QEAA@XZ
// Adapted bodies: none
#include "CountedPairArray_3fc660.h"

// Destroys every element, then frees the storage.
CountedPairArray::~CountedPairArray()
{
    CountedPair3fc660* element = static_cast<CountedPair3fc660*>(data);
    if (element) {
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            element[i].~CountedPair3fc660();
        }
        Free();
        size = 0;
    }
}
