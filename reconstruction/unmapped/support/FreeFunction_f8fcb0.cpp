// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf8fcb0 Functionf8fcb0
// Adapted bodies: none.
#include "FreeFunction_f8fcb0.h"

static inline void Read_f8fcb0(Stream_f8fcb0* stream, void* data, unsigned width)
{
    unsigned elementSize = width;
    const auto consumed = stream->read(stream, data, width, &elementSize, 1);
    stream->position += consumed;
}

// Read a value and its flag while advancing each stream by the bytes consumed.
void Functionf8fcb0(Record_f8fcb0* record, Input_f8fcb0* input)
{
    Read_f8fcb0(input->stream, &record->value, sizeof(record->value));
// NOTE: The stream read supplies the flag byte before use.
    unsigned char flag;
    Read_f8fcb0(input->stream, &flag, sizeof(flag));
    record->enabled = flag != 0;
}
