// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original types and names; the body has the forwarding shape of the matched 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0).
// SPDX-License-Identifier: CC0-1.0
// 0xe842f0 SortAll_e842f0
// CI hash: 0xe842f0 ?SortAll_e842f0@@YAXAEAUPagedArray_e842f0@@P6A_NPEBUPaire84c70@@1@Z@Z
// Adapted bodies: the compared body, from its twin 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0); the callee, the types and the size member are this unit's own.
#include "FreeFunction_e842f0.h"

// Sorts all elements of the array in the order that a_less gives.
void SortAll_e842f0(PagedArray_e842f0& a_array, bool (*a_less)(const Paire84c70*, const Paire84c70*))
{
    SortRange_e84300(a_array, 0, a_array.size, a_less);
}
