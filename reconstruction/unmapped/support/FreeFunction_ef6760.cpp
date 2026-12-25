// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xef6760 Functionef6760
// Adapted bodies: none
#include "FreeFunction_ef6760.h"

// Release the previous data buffer if non-empty, attach the new buffer, and OR its low bytes.
void Functionef6760(ObjEf6760* a_obj, const ItemEf6760* a_data, std::uint32_t a_count)
{
    if (a_obj->count88 > 0) {
        ReleaseRefEf6760(a_obj->data90);
    }
    a_obj->data90 = a_data;
    a_obj->count88 = a_count;
    a_obj->flag98 = 0;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_obj->flag98 |= a_data[i].flag;
    }
}
