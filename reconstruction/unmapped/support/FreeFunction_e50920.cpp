// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe50920 Functione50920
// Adapted bodies: none
#include "FreeFunction_e50920.h"

// Copies the three 32-bit fields and trailing byte from a_src to a_dst and returns a_dst.
// NOTE: original dereferences a_dst and a_src without null checks.
Data_e50920* Functione50920(Data_e50920* a_dst, const Data_e50920* a_src)
{
    a_dst->field00 = a_src->field00;
    a_dst->field04 = a_src->field04;
    a_dst->field08 = a_src->field08;
    a_dst->flag0C = a_src->flag0C;
    return a_dst;
}
