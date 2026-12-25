// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f2aa0 Function13f2aa0
// Adapted bodies: none
#include "FreeFunction_13f2aa0.h"

#include <utility>

// Move-constructs both vectors and copies ptr30 from a_src into a_dst.
Pair_13f2aa0* Function13f2aa0(Pair_13f2aa0* a_dst, Pair_13f2aa0* a_src)
{
    new (&a_dst->first00) Vec_13f2aa0(std::move(a_src->first00));
    new (&a_dst->second18) Vec_13f2aa0(std::move(a_src->second18));
    a_dst->ptr30 = a_src->ptr30;
    return a_dst;
}
