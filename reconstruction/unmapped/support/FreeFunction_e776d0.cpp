// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe776d0 Functione776d0
// Adapted bodies: none
#include "FreeFunction_e776d0.h"

// Copies the masked fields from a_src into a_dst according to bits in a_src->flags0C.
void Functione776d0(Obje776d0* a_dst, const Obje776d0* a_src)
{
    if ((a_src->flags0C & 0x07u) != 0u) {
        a_dst->flags0C = static_cast<std::uint8_t>((a_dst->flags0C & ~0x07u) | (a_src->flags0C & 0x07u));
    }
    if ((a_src->flags0C & 0x08u) != 0u) {
        a_dst->f00 = a_src->f00;
        a_dst->flags0C |= 0x08u;
    }
    if ((a_src->flags0C & 0x10u) != 0u) {
        a_dst->f04 = a_src->f04;
        a_dst->flags0C |= 0x10u;
    }
    if ((a_src->flags0C & 0x20u) != 0u) {
        a_dst->f08 = a_src->f08;
        a_dst->flags0C |= 0x20u;
    }
}
