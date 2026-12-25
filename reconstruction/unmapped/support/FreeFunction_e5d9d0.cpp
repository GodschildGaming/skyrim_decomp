// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe5d9d0 Functione5d9d0
// Adapted bodies: none.
#include "FreeFunction_e5d9d0.h"

// Read the four fields individually so the stream omits alignment gaps.
void Functione5d9d0(Recorde5d9d0* record, Streame5d9d0* stream)
{
    {
        std::uint64_t value = 0;
        stream->table->read(stream, &value, sizeof(value));
        record->first = value;
    }
    {
        std::uint64_t value = 0;
        stream->table->read(stream, &value, sizeof(value));
        record->second = value;
    }
    {
        unsigned char value = 0;
        stream->table->read(stream, &value, sizeof(value));
        record->tag = value;
    }
    {
        std::uint64_t value = 0;
        stream->table->read(stream, &value, sizeof(value));
        record->last = value;
    }
}
