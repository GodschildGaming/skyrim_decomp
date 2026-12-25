// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1218db0 Function1218db0
// Adapted bodies: none.
#include "FreeFunction_1218db0.h"

// Read a tag, ten sample triples and a final triple.
void Function1218db0(Record_1218db0* record, Stream_1218db0* stream)
{
    {
        unsigned tag;
        stream->readTag_1218db0(tag);
        record->tag = tag;
    }
    for (unsigned i = 0; i < 10; ++i) {
        auto& sample = record->samples[i];
        stream->read_1218db0(sample.x);
        stream->read_1218db0(sample.y);
        stream->read_1218db0(sample.z);
    }
    stream->read_1218db0(record->tail.x);
    stream->read_1218db0(record->tail.y);
    stream->read_1218db0(record->tail.z);
}
