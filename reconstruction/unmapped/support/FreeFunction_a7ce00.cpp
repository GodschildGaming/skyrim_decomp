// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7ce00 Functiona7ce00
// Adapted bodies: none
#include "FreeFunction_a7ce00.h"

// Copies field00 and flag08 from a_src to a_dst and returns a_dst.
Data_a7ce00* Functiona7ce00(Data_a7ce00* a_dst, const Data_a7ce00* a_src)
{
    a_dst->field00 = a_src->field00;
    a_dst->flag08 = a_src->flag08;
    return a_dst;
}
