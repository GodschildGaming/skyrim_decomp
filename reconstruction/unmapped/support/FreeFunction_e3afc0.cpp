// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3afc0 Functione3afc0
// Adapted bodies: none
#include "FreeFunction_e3afc0.h"

// Zeroes the leading four fields of the destination and copies the remaining five from the source.
Block_e3afc0* Functione3afc0(Block_e3afc0* a_dst, const Block_e3afc0* a_src)
{
    a_dst->zero00 = 0;
    a_dst->zero08 = 0;
    a_dst->zero10 = 0;
    a_dst->zero18 = 0;
    a_dst->copy20 = a_src->copy20;
    a_dst->copy28 = a_src->copy28;
    a_dst->copy30 = a_src->copy30;
    a_dst->copy38 = a_src->copy38;
    a_dst->copy40 = a_src->copy40;
    return a_dst;
}
