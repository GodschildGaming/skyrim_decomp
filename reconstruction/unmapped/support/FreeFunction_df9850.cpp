// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf9850 Functiondf9850
// Adapted bodies: none.

#include "FreeFunction_df9850.h"

#include <cstring>

// Resizes a_arr to a_newSize without constructing elements.
static inline void ResizeNoConstruct_df9850(Array_df9850* a_arr, std::size_t a_newSize)
{
    if (a_newSize < a_arr->size08) {
        if (a_newSize < (a_arr->cap10 >> 1u)) {
            ReserveArray_df9850(a_arr, a_arr, a_newSize);
        }
    } else if (a_newSize >= a_arr->cap10) {
        ReserveArray_df9850(a_arr, a_arr, a_newSize + (a_newSize >> 2u));
    }
    a_arr->size08 = a_newSize;
}

// Allocates a_bytes from a_alloc's inline bump buffer, falling back to AllocSlow_df9850.
static inline void* AllocBump_df9850(Alloc_df9850* a_alloc, std::size_t a_bytes)
{
    Bump_df9850* bump = &a_alloc->bump10;
    std::size_t avail = bump->avail08;
    if (a_bytes <= avail) {
        std::uint8_t* ptr = bump->cur00;
        bump->cur00 = ptr + a_bytes;
        bump->avail08 = avail - a_bytes;
        return ptr;
    }
    return AllocSlow_df9850(bump, a_bytes);
}

// Copies elements from a_src into bump-allocated storage in a_out, clears a_src, and returns a_out.
OutBuf_df9850* Functiondf9850(Context_df9850* a_ctx, OutBuf_df9850* a_out, Array_df9850* a_src)
{
    // NOTE: original function does not check a_ctx, a_ctx->alloc38, a_out, or a_src for null.
    std::size_t count = a_src->size08;
    a_out->data00 = nullptr;
    a_out->count08 = 0u;
    if (count != 0u) {
        std::size_t bytes = count * 8u;
        void* dst = AllocBump_df9850(a_ctx->alloc38, bytes);
        a_out->data00 = dst;
        if (dst != nullptr) {
            std::memcpy(dst, a_src->data00, bytes);
            a_out->count08 = static_cast<std::uint32_t>(a_src->size08);
        }
        ResizeNoConstruct_df9850(a_src, 0u);
    }
    return a_out;
}
