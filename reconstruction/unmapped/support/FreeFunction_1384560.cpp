// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1384560 Function1384560

#include "FreeFunction_1384560.h"

static inline void CopyWideStr1384560(WideStr1384560& a_dst, const WideStr1384560& a_src)
{
    a_dst.len18 = 0;
    a_dst.inlineBuf20[0] = 0;
    a_dst.end08 = a_dst.begin00;
    a_dst.Assign(a_src.Data(), a_src.len18);
}

// Copy-initializes two inline-buffered wide strings and trailing scalar fields of a record.
Record1384560* Function1384560(Record1384560* a_dst, const Record1384560* a_src)
{
    CopyWideStr1384560(a_dst->strA, a_src->strA);
    CopyWideStr1384560(a_dst->strB, a_src->strB);
    a_dst->field440 = a_src->field440;
    a_dst->field442 = a_src->field442;
    a_dst->field444 = a_src->field444;
    return a_dst;
}
