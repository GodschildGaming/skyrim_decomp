// Source exposure: mixed (the pinned image listing; the merged headers MessageHandler_fdca20.h and NiTransformData_f70c60.h, which draw on community declarations and, through their own sources, on the fo4-private sibling).
// Code origin: original reconstruction from the pinned image listing; the statement order follows the merged 0xfda140 (gamebryo/nimain/BSPortalGraph_fda140.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d20b0 RemoveReference4d20b0
// CI hash: 0x4d20b0 ?RemoveReference4d20b0@@YA_NAEAV?$BSTArray@V?$NiPointer@VNiRefObject@@@@VBSTArrayHeapAllocator@@@@AEBV?$NiPointer@VNiRefObject@@@@@Z
// Adapted bodies: the compared body, from its twin 0xfda140 (gamebryo/nimain/BSPortalGraph_fda140.cpp).
#include "FreeFunction_4d20b0.h"

// Removes the first element that holds the same object and says whether there was one.
bool RemoveReference4d20b0(BSTArray<NiPointer<NiRefObject>, BSTArrayHeapAllocator>& a_array, const NiPointer<NiRefObject>& a_value)
{
    const std::uint32_t index = a_array.Find(a_value._ptr);
    if (index != kNotFound) {
        a_array.Erase(index, 1);
    }
    return index != kNotFound;
}
