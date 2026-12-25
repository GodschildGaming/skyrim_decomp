// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x102fd70 Function102fd70
// Adapted bodies: none.

#include "FreeFunction_102fd70.h"

// Copies matching-dimension image buffers scanline by scanline, returning an HRESULT-style status code.
std::int32_t Function102fd70(const Image_102fd70* a_src, const Image_102fd70* a_dst)
{
    // NOTE: original dereferences a_src and a_dst without null checks.
    if (!a_src->pixels28 || !a_dst->pixels28) {
        return static_cast<std::int32_t>(0x80004003u);
    }

    if (a_src->width00 != a_dst->width00 || a_src->height08 != a_dst->height08) {
        return static_cast<std::int32_t>(0x80004005u);
    }

    const std::uint8_t* srcPtr = a_src->pixels28;
    std::uint8_t* dstPtr = a_dst->pixels28;
    for (std::size_t y = 0u; y < a_src->height08; ++y) {
        if (!CopyScanline_102fd70(dstPtr, a_dst->rowPitch18, a_dst->format10, srcPtr, a_src->width00)) {
            return static_cast<std::int32_t>(0x80004005u);
        }
        srcPtr += a_src->rowPitch18;
        dstPtr += a_dst->rowPitch18;
    }

    return 0;
}
