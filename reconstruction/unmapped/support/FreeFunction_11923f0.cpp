// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11923f0 Function11923f0
// Adapted bodies: none.
#include "FreeFunction_11923f0.h"

#include <cstring>

// Clears header00 and zeroes the 0x200-byte data08 buffer.
// NOTE: original dereferences a_buffer without a null check.
void Function11923f0(Buffer_11923f0* a_buffer)
{
    a_buffer->header00 = 0u;
    std::memset(a_buffer->data08, 0, sizeof(a_buffer->data08));
}
