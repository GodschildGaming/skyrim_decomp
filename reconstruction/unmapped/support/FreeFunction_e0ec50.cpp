// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe0ec50 Functione0ec50
// Adapted bodies: none.
#include "FreeFunction_e0ec50.h"

// Read a little-endian word from the active or embedded stream and advance by four.
extern "C" unsigned Functione0ec50(Reader_e0ec50* reader)
{
    auto stream = reader->active ? reader->active : &reader->local;
    stream->flag = false;
    if (static_cast<int>(stream->end - stream->position) < 4)
        refill_e0ec50(stream, 4);

    const auto i = stream->position;
    const auto data = stream->data;
    const unsigned value = (((unsigned(data[i + 3]) << 8 | data[i + 2]) << 8 |
                             data[i + 1]) << 8) | data[i];
    stream->position += 4;
    return value;
}
