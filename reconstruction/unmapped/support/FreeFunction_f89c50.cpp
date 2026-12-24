// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf89c50 Functionf89c50
// Adapted bodies: none.
#include "FreeFunction_f89c50.h"

// Attach a nonempty buffer and look up its format width, or clear the binding.
void Functionf89c50(Buffer_f89c50* buffer, void* data, unsigned size, int format)
{
    if (data && size) {
        buffer->data = data;
        buffer->size = size;
        buffer->format = format;
        buffer->width = g_width_f89c50[format];
    } else {
        buffer->size = 0;
        buffer->data = nullptr;
        buffer->format = 0;
        buffer->width = 0;
    }
}
