// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a190 Function11a190
// Adapted bodies: none
#include "FreeFunction_11a190.h"

void Function11a190(Vec4_11a190* a_dst, const Vec4_11a190* a_src)
{
    const float z = a_src->z0C;
    const float y = a_src->y08;
    const float x = a_src->x04;
    const std::uint32_t w = a_src->w00;
    a_dst->w00 = w;
    a_dst->x04 = x;
    a_dst->y08 = y;
    a_dst->z0C = z;
}
