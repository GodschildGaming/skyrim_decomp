// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe859a0 Functione859a0
// Adapted bodies: none
#include "FreeFunction_e859a0.h"

// Computes a scaled byte total from base18, pages28, and the three additive terms.
std::uint64_t Functione859a0(const Obj_e859a0* a_obj)
{
    const std::uint64_t sum = (a_obj->pages28 << 9) + a_obj->term68 + a_obj->term50 + a_obj->term30;
    return (a_obj->base18 + sum * 2) << 2;
}
