// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156a7d0 Function156a7d0
// Adapted bodies: none.
#include "FreeFunction_156a7d0.h"

// Copy available bytes, advance the cursor and process the requested range.
unsigned Function156a7d0(Reader156a7d0* reader, void* output, unsigned size, void* context, unsigned flags)
{
    if (!size)
        return 0;

    const unsigned available = reader->limit - reader->cursor;
    const unsigned count = size > available ? available : size;
    Copy156a7d0(output, reader->data + reader->cursor, count);
    reader->cursor += count;
    Process156a7d0(output, size, context, flags);
    return count;
}
