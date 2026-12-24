// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original types and names; the body has the forwarding shape of the matched 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0).
// SPDX-License-Identifier: CC0-1.0
// 0xe85130 SortAll_e85130
// CI hash: 0xe85130 ?SortAll_e85130@@YAXAEAUArray_e85130@@P6A_NPEBUItem_e85130@@1@Z@Z
// Adapted bodies: the compared body, from its twin 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0); the callee, the types and the size member are this unit's own.
#include "FreeFunction_e85130.h"

// Sorts all elements of the array in the order that a_less gives.
void SortAll_e85130(Array_e85130& a_array, bool (*a_less)(const Item_e85130*, const Item_e85130*))
{
    SortRange_e85140(a_array, 0, a_array.size, a_less);
}
