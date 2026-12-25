// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b28f0 Function11b28f0
// Adapted bodies: none.
#include "FreeFunction_11b28f0.h"

// Create a rectangular resource from a temporary zero-filled buffer.
void* Function11b28f0(void*, unsigned stride, unsigned width, unsigned height)
{
    unsigned bytes = stride * width * height;
    Buffer11b28f0 buffer(bytes, 8);
    std::memset(buffer.data, 0, bytes);
    return create11b28f0(&factory11b28f0, width, height, buffer.data, 2, 28, false);
}
