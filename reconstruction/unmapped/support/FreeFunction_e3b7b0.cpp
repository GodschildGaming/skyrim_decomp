// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe3b7b0 Functione3b7b0
// Adapted bodies: none
#include "FreeFunction_e3b7b0.h"

#include <cstring>

// Copies fields q20, b28, q38, and q40 from a_src to a_dst and returns a_dst.
Obje3b7b0* Functione3b7b0(Obje3b7b0* a_dst, const Obje3b7b0* a_src)
{
    std::memcpy(a_dst->b28, a_src->b28, sizeof(a_dst->b28));
    a_dst->q20 = a_src->q20;
    a_dst->q38 = a_src->q38;
    a_dst->q40 = a_src->q40;
    return a_dst;
}
