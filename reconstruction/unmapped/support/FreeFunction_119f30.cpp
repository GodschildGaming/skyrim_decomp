// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x119f30 Function119f30
// Adapted bodies: none
#include "FreeFunction_119f30.h"

// Copies all four scalar fields of *a_src into *a_dst and returns a_dst.
Record_119f30* Function119f30(Record_119f30* a_dst, const Record_119f30* a_src)
{
    const std::uint32_t id = a_src->id00;
    const float f0C = a_src->f0C;
    const float f08 = a_src->f08;
    const float f04 = a_src->f04;
    a_dst->id00 = id;
    a_dst->f04 = f04;
    a_dst->f08 = f08;
    a_dst->f0C = f0C;
    return a_dst;
}
