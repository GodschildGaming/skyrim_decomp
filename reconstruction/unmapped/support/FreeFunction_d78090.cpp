// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd78090 Functiond78090
// Adapted bodies: none.

#include "FreeFunction_d78090.h"

// Restore a saved position, seeking the underlying stream only when necessary.
void Functiond78090(Bufferd78090* buffer)
{
    const int position = buffer->saved[--buffer->depth];
    buffer->busy = false;
    const int start = buffer->end - buffer->length;
    if (position >= start && position < buffer->end) {
        buffer->cursor = buffer->length - buffer->end + position;
    } else if (buffer->dirty || buffer->cursor + start != position) {
        if (buffer->stream->methods->seek(buffer->stream, position, 0) >= 0) {
            buffer->dirty = false;
            buffer->cursor = 0;
            buffer->length = 0;
            buffer->end = position;
        }
    }
    buffer->busy = false;
}
