// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf89df0 Functionf89df0
// Adapted bodies: none.
#include "FreeFunction_f89df0.h"

// Set the buffer and its format-dependent stride, clearing both for empty input.
void Functionf89df0(Buffer_f89df0* buffer, void* data, unsigned count, int format)
{
    if (data && count) {
        buffer->data = data;
        buffer->count = count;
        buffer->format = format;
        buffer->stride = g_format_f89df0[format];
    } else {
        buffer->count = 0;
        buffer->data = nullptr;
        buffer->format = 0;
        buffer->stride = 0;
    }
}
