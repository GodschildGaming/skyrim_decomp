// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf435d0 Functionf435d0
// Adapted bodies: none.
#include "FreeFunction_f435d0.h"

// Read the first four blocks individually and count the bytes consumed by the final block.
void Functionf435d0(Recordf435d0* record, Readerf435d0* reader)
{
    ReadBlockf435d0(&record->first, reader);
    for (unsigned i = 0; i < 3; ++i)
        ReadBlockf435d0(&record->rest[i], reader);

    auto* stream = reader->stream;
    unsigned width = 4;
    stream->position += stream->read(stream, &record->tail, sizeof(Blockf435d0), &width, 1);
}
