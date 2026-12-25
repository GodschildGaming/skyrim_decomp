// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8dce0 Functiond8dce0
// Adapted bodies: none
#include "FreeFunction_d8dce0.h"

// Copies all four fields from a_src into a_dst and returns a_dst.
// NOTE: assumes a_dst and a_src are non-null.
RecordD8dce0* Functiond8dce0(RecordD8dce0* a_dst, const RecordD8dce0* a_src)
{
    a_dst->field00 = a_src->field00;
    a_dst->field04 = a_src->field04;
    a_dst->field08 = a_src->field08;
    a_dst->field0C = a_src->field0C;
    return a_dst;
}
