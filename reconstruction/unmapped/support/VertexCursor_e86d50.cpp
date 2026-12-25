// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe86d50 VertexCursor_e86d50::Next
// 0x17b18b0 noFormat
// CI hash: 0xe86d50 ?Next@VertexCursor_e86d50@@QEAA?AUVertexSlot_e86d50@@XZ
// CI hash: 0x17b18b0 ??__FnoFormat@?1??Next@VertexCursor_e86d50@@QEAA?AUVertexSlot_e86d50@@XZ@YAXXZ
// Adapted bodies: none.
#include "VertexCursor_e86d50.h"

// Hands out the next element, growing the buffer when it is full. Without room the slot has no place and a format that
// stores nothing.
VertexSlot_e86d50 VertexCursor_e86d50::Next()
{
    if (capacity <= used) {
        Grow(used + 16, false);
    }
    if (capacity > used) {
        const std::uint32_t index = used++;
        return VertexSlot_e86d50(buffer + layout->stride * index, layout->format);
    }
    static VertexFormat_e86d50 noFormat;
    return VertexSlot_e86d50(nullptr, &noFormat);
}
