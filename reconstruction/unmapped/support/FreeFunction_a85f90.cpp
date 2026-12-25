// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa85f90 Functiona85f90
// Adapted bodies: none
#include "FreeFunction_a85f90.h"

// Reads and advances cursor80 by one byte, returning 0 when cursor80 equals end78.
std::uint8_t Functiona85f90(Streama85f90* a_stream)
{
    if (a_stream->cursor80 == a_stream->end78) {
        return 0u;
    }
    return *a_stream->cursor80++;
}
