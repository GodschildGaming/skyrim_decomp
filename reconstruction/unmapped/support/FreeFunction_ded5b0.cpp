// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xded5b0 Functionded5b0
// Adapted bodies: none.
#include "FreeFunction_ded5b0.h"

#include <cstring>

// Clears field640, field648, and the 0x640-byte data00 buffer.
void Functionded5b0(Buffer_ded5b0* a_buf)
{
    a_buf->field640 = 0u;
    a_buf->field648 = 0u;
    std::memset(a_buf->data00, 0, sizeof(a_buf->data00));
}
