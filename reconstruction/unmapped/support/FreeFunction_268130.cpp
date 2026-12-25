// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x268130 Obj_268130::Obj_268130
// Adapted bodies: none
#include "FreeFunction_268130.h"

// Copy-constructs the record, allocating and copying its dynamic buffer when count20 is non-zero.
Obj_268130::Obj_268130(const Obj_268130& a_other)
{
    f00 = a_other.f00;
    f08 = a_other.f08;
    f10 = a_other.f10;
    count20 = a_other.count20;
    if (count20) {
        ptr18 = new Elem_268130[count20];
        const std::size_t bytes = static_cast<std::size_t>(count20) * 4;
        CopyMem_268130(ptr18, bytes, a_other.ptr18, bytes);
    } else {
        ptr18 = nullptr;
    }
    f21 = a_other.f21;
    f22 = a_other.f22;
    f23 = a_other.f23;
}
