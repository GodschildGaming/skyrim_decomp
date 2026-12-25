// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7cde0 Functiona7cde0
// Adapted bodies: none
#include "FreeFunction_a7cde0.h"

// Copy value00 and flag08 from a_src to a_dst and return a_dst.
EntryA7cde0* Functiona7cde0(EntryA7cde0* a_dst, const EntryA7cde0* a_src)
{
    a_dst->value00 = a_src->value00;
    a_dst->flag08 = a_src->flag08;
    return a_dst;
}
