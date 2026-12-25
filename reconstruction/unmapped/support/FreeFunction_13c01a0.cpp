// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c01a0 Function13c01a0
// Adapted bodies: none
#include "FreeFunction_13c01a0.h"

// Sorts the element range of a small-buffer vector by forwarding its begin, end, and element count.
void Function13c01a0(InlineVec_13c01a0* a_vec)
{
    Elem_13c01a0* const end = a_vec->End();
    Elem_13c01a0* const begin = a_vec->Begin();
    Comp_13c01a0 comp;
    SortRange_13c01a0(begin, end, end - begin, comp);
}
