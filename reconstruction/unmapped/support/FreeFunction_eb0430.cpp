// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb0430 Functioneb0430
// Adapted bodies: none.
#include "FreeFunction_eb0430.h"

// Resets byte08, stores a_count in count09, and writes 1..a_count at a_stride byte intervals from data00.
void Functioneb0430(Objeb0430* a_obj, std::ptrdiff_t a_stride, std::uint8_t a_count)
{
    a_obj->byte08 = 0u;
    a_obj->count09 = a_count;
    std::uint8_t* cursor = a_obj->data00;
    for (std::uint8_t i = 0u; i != a_count; ++i) {
        *cursor = static_cast<std::uint8_t>(i + 1u);
        cursor += a_stride;
    }
}
