// Source exposure: mixed (community headers; repo unit BSTArray_3aa130; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array types come from that unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x467e70 Function467e70
// CI hash: 0x467e70 ?Function467e70@@YAIAEAV?$BSTArray@IVBSTArrayHeapAllocator@@@@AEBI@Z
// Adapted bodies: none
#include "FreeFunction_467e70.h"

// Appends a 32-bit value to a heap array and returns its index.
std::uint32_t Function467e70(BSTArray<std::uint32_t, BSTArrayHeapAllocator>& array, const std::uint32_t& value)
{
    const std::uint32_t index = array.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&array), array.QAllocSize(), sizeof(std::uint32_t));
    *(static_cast<std::uint32_t*>(array.pBuffer) + index) = value;
    return index;
}
