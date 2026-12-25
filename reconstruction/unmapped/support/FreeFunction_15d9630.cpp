// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15d9630 Function15d9630
// Adapted bodies: none
#include "FreeFunction_15d9630.h"

// Returns the next input byte and moves past it, or returns zero at the end of the input.
unsigned char Function15d9630(Reader_15d9550* a_reader)
{
    if (a_reader->cursor >= a_reader->end) {
        return 0;
    }
    return *a_reader->cursor++;
}
