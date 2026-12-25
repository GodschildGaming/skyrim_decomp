// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4f42d0 Function4f42d0
// Adapted bodies: none.
#include "FreeFunction_4f42d0.h"

// Copies three consecutive 32-bit fields from a_src offset 0x54 into a_dst offset 0x100.
void Function4f42d0(Dst_4f42d0* a_dst, const Src_4f42d0* a_src)
{
    a_dst->field100 = a_src->field54;
    a_dst->field104 = a_src->field58;
    a_dst->field108 = a_src->field5c;
}
