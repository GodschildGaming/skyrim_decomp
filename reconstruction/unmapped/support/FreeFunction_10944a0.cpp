// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10944a0 Function10944a0
// Adapted bodies: none.
#include "FreeFunction_10944a0.h"

#include <cstring>

// Writes the element count and each 16-byte entry of a_arr to a_ctx's stream and returns the total payload byte count.
std::int32_t Function10944a0(Context10944a0* a_ctx, const Array10944a0* a_arr)
{
    // NOTE: original function does not check a_ctx, a_ctx->stream2A0, a_arr, or a_arr->data00 for null.
    std::int32_t count = a_arr->count08;
    a_ctx->WriteChunk(&count, sizeof(std::int32_t));

    std::int32_t totalBytes = count * static_cast<std::int32_t>(sizeof(Elem10944a0));
    for (std::int32_t i = 0; i < count; ++i) {
        Elem10944a0 elem;
        std::memcpy(&elem, static_cast<const std::uint8_t*>(a_arr->data00) + static_cast<std::size_t>(i) * sizeof(Elem10944a0), sizeof(Elem10944a0));
        a_ctx->WriteChunk(&elem, sizeof(Elem10944a0));
    }

    return totalBytes;
}
