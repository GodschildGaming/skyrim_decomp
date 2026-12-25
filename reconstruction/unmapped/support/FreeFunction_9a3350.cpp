// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a3350 Function9a3350
// Adapted bodies: none
#include "FreeFunction_9a3350.h"

// Writes a pointer to the last element of data00 (or nullptr when empty) into *a_out and returns a_out.
Entry9a3350** Function9a3350(const Array9a3350* a_self, Entry9a3350** a_out)
{
    const std::uint32_t count = a_self->count10;
    if (count == 0) {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = a_self->data00 + (count - 1u);
    return a_out;
}
