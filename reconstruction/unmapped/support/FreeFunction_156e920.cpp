// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e920 Function156e920
// Adapted bodies: none
#include "FreeFunction_156e920.h"

#include <cstring>

// Recomputes the null-terminated length of data00 and stores it in the 8-byte header preceding the buffer.
void Function156e920(Str156e920* a_self)
{
    char* data = a_self->data00;
    if (data == nullptr) {
        return;
    }
    const std::size_t len = std::strlen(data);
    static_cast<std::size_t*>(static_cast<void*>(data - 8))[0] = len;
}
