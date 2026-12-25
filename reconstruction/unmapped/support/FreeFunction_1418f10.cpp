// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0x138dc70 (reconstruction/unmapped/support/FreeFunction_138dc70.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x1418f10 Function1418f10
// Adapted bodies: none
#include "FreeFunction_1418f10.h"

// Passes the used entries on to a routine that presumably sorts them; the entries kept in place are used when the outside range is empty.
void Function1418f10(Range1418f10* a_range)
{
    Entry1418f10* end = a_range->first != a_range->limit ? a_range->first + a_range->count : a_range->local + a_range->count;
    Entry1418f10* first = a_range->first == a_range->limit ? a_range->local : a_range->first;
    // NOTE: The empty comparator carries no state.
    Compare1418f10 compare;
    Order1418f10(first, end, end - first, compare);
}
