// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe9f400 Functione9f400
// Adapted bodies: none
#include "FreeFunction_e9f400.h"

// Initializes dimensions, updates layout fields, and grows the backing buffer at offset 0xD0 when needed.
void Functione9f400(
    ObjE9f400* a_obj,
    std::uint32_t a_w,
    std::uint32_t a_h,
    std::uint32_t a_d,
    std::uint32_t a_total,
    std::uint32_t a_div)
{
    InitE9ecd0(a_obj, a_w, a_h, a_d);
    a_obj->width04 = a_w;
    a_obj->height08 = a_h;
    a_obj->depth0C = a_d;
    a_obj->total10 = a_total;
    a_obj->div14 = a_div;
    a_obj->perRow18 = a_total / a_div;
    const std::uint64_t newSize = static_cast<std::uint32_t>(a_obj->perRow18 * a_h);

    BufE9f400* buf = &a_obj->bufD0;
    if (newSize > buf->cap10) {
        g_alloc3275ae0->vtbl->v60(g_alloc3275ae0, buf->data00);
        buf->cap10 = newSize;
        buf->data00 = (newSize != 0u) ? AllocBufE9f400(buf, newSize) : nullptr;
    }
    buf->size08 = newSize;
}
