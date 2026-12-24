// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe28c70 Functione28c70
// Adapted bodies: none.
#include "FreeFunction_e28c70.h"

// Emit the current segment deltas, update the position and advance the reader.
void Functione28c70(Readere28c70* reader, unsigned* output)
{
    unsigned* cursor = output;
    switch (reader->path->kind) {
    case 0x84:
        *cursor++ = reader->path->stepX;
        *cursor++ = reader->path->stepY;
        reader->path->x += reader->path->stepX;
        reader->path->y += reader->path->stepY;
        break;
    case 0x85:
        *cursor++ = reader->path->cx;
        *cursor++ = reader->path->cy;
        *cursor++ = reader->path->dx;
        *cursor++ = reader->path->dy;
        reader->path->x += reader->path->dx + reader->path->cx;
        reader->path->y += reader->path->dy + reader->path->cy;
        break;
    }
    output[4] = static_cast<unsigned>(cursor - output);
    ++reader->index;
    advancee28c70(reader->path);
}
