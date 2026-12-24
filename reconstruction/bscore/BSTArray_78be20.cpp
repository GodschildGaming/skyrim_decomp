// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; a matched unit's array declarations; the Fallout 4 sibling, through that unit).
// Code origin: original reconstruction from the pinned image listing; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78be20 BSTArray<Element78be20,BSTArrayHeapAllocator>::clear
// CI hash: 0x78be20 ?clear@?$BSTArray@UElement78be20@@VBSTArrayHeapAllocator@@@@QEAAX_N@Z
// Adapted bodies: none
#include "BSTArray_78be20.h"

// Releases every held reference and empties the array.
void BSTArray<Element78be20, BSTArrayHeapAllocator>::clear(bool a_deallocate)
{
    if (QBuffer()) {
        DestroyElements();
        if (a_deallocate) {
            Deallocate();
        }
        iSize = 0;
    }
}
