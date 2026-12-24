// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8c9b10 Function8c9b10
// Adapted bodies: none.
#include "FreeFunction_8c9b10.h"

// Read the variable-length list of triples and the final fixed triple.
void Function8c9b10(Record_8c9b10* record, Stream_8c9b10* stream)
{
    readBase_8c9b10(stream, record);
    unsigned count = readCount_8c9b10(stream);
    resize_8c9b10(&record->values, count);
    for (unsigned i = 0; i < count; ++i) {
        readBlock_8c9b10(stream, &record->values.data[i], sizeof(Triple_8c9b10), 4);
    }
    readBlock_8c9b10(stream, &record->tail, sizeof(Triple_8c9b10), 4);
}
