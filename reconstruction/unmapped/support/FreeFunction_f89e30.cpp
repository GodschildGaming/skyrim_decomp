// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf89e30 Functionf89e30
// Adapted bodies: none.
#include "FreeFunction_f89e30.h"

// Set the buffer and format width, clearing all four fields for empty input.
void Functionf89e30(Bufferf89e30* buffer, void* data, unsigned count, int format)
{
    if (data && count) {
        buffer->data = data;
        buffer->count = count;
        buffer->format = format;
        buffer->width = g_widthsf89e30[format];
    } else {
        buffer->count = 0;
        buffer->data = nullptr;
        buffer->format = 0;
        buffer->width = 0;
    }
}
