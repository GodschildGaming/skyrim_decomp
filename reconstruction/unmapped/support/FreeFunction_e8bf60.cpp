// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original types and names; the body has the forwarding shape of the matched 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0).
// SPDX-License-Identifier: CC0-1.0
// 0xe8bf60 SortAll_e8bf60
// CI hash: 0xe8bf60 ?SortAll_e8bf60@@YAXAEAUPagedArray_e8bf60@@P6A_NPEBUHoste930a0@@1@Z@Z
// Adapted bodies: the compared body, from its twin 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0); the callee, the types and the size member are this unit's own.
#include "FreeFunction_e8bf60.h"

// Sorts all elements of the array in the order that a_less gives.
void SortAll_e8bf60(PagedArray_e8bf60& a_array, bool (*a_less)(const Hoste930a0*, const Hoste930a0*))
{
    SortRange_e8c4a0(a_array, 0, a_array.size, a_less);
}
