// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1562800 Function1562800
// Adapted bodies: none.
#include "FreeFunction_1562800.h"

// Read both group counts before loading the records in stream order.
void Function1562800(Records1562800* records, Reader1562800* reader, void* first, void* second)
{
    unsigned firstCount;
    unsigned secondCount;
    readCount1562800(&reader->stream, &firstCount, sizeof(firstCount));
    readCount1562800(&reader->stream, &secondCount, sizeof(secondCount));

    for (unsigned i = 0; i < firstCount; ++i) {
        readFirst1562800(records, reader, first);
    }
    for (unsigned i = 0; i < secondCount; ++i) {
        readSecond1562800(records, reader, &records->entries, second);
    }
}
