// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe05f00 Functione05f00
// Adapted bodies: none.
#include "FreeFunction_e05f00.h"

// Align the active stream to a byte and read the tag before the payload.
void Functione05f00(Recorde05f00* record, Readere05f00* reader, unsigned mode)
{
    auto* stream = reader->active ? reader->active : &reader->embedded;
    stream->bitsLeft = 0;
    if (static_cast<int>(stream->limit - stream->position) < 1)
        refille05f00(stream);
    const auto tag = stream->data[stream->position];
    ++stream->position;
    record->tag = tag;
    readValuee05f00(reader, &record->value, mode);
}
