// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec4d20 Functionec4d20
// Adapted bodies: none
#include "FreeFunction_ec4d20.h"

#include <cstring>

// Reads up to a_size bytes from the buffered stream a_buf into a_dst, refilling via Functioneb99d0 as needed.
std::uint32_t Functionec4d20(StreamBufec4d20* a_buf, std::uint8_t* a_dst, std::uint32_t a_size)
{
    std::uint32_t avail = a_buf->filled24 - a_buf->cursor28;
    std::uint32_t copied = 0u;
    if (a_size > avail) {
        if (avail != 0u) {
            std::memcpy(a_dst, a_buf->data30 + a_buf->cursor28, avail);
            a_dst += avail;
            copied = avail;
            a_size -= avail;
        }
        a_buf->filled24 = 0u;
        a_buf->cursor28 = 0u;
        if (a_size > a_buf->capacity20) {
            return copied + Functioneb99d0(a_buf, a_dst, a_size, copied);
        }
        const std::uint32_t read = Functioneb99d0(a_buf, a_buf->data30, a_buf->capacity20, copied);
        a_buf->filled24 = read;
        if (read < a_size) {
            a_size = read;
        }
    }
    std::memcpy(a_dst, a_buf->data30 + a_buf->cursor28, a_size);
    a_buf->cursor28 += a_size;
    return copied + a_size;
}
