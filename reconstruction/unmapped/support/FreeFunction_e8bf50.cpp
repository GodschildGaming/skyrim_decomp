// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original types and names; the body has the forwarding shape of the matched 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0).
// SPDX-License-Identifier: CC0-1.0
// 0xe8bf50 SortAll_e8bf50
// CI hash: 0xe8bf50 ?SortAll_e8bf50@@YAXAEAUPagedArray_e8bf50@@AEBULess_e8bf50@@@Z
// Adapted bodies: the compared body, from its twin 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0); the callee, the types and the size member are this unit's own.
#include "FreeFunction_e8bf50.h"

// Sorts all elements of the array in the order that a_less gives.
void SortAll_e8bf50(PagedArray_e8bf50& a_array, const Less_e8bf50& a_less)
{
    SortRange_e8bf80(a_array, 0, a_array.size, a_less);
}
