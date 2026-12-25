// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b22d0 Function3b22d0
// Adapted bodies: none.
#include "FreeFunction_3b22d0.h"

// Updates flag04 and value08 of entries50[a_index] when a_index <= maxIndex48 and entries50 is non-null.
void Function3b22d0(Obj3b22d0* a_obj, std::uint32_t a_index, std::uint8_t a_flag, std::uint32_t a_value)
{
    if (a_index <= a_obj->maxIndex48 && a_obj->entries50 != nullptr) {
        a_obj->entries50[a_index].flag04 = a_flag;
        a_obj->entries50[a_index].value08 = a_value;
    }
}
