// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1005540 Function1005540
// Adapted bodies: none.
#include "FreeFunction_1005540.h"

// Store five values and their two identifying fields.
void Function1005540(Record_1005540* record, unsigned short kind, unsigned short index,
    std::uint64_t a, std::uint64_t b, std::uint64_t c, std::uint64_t d, std::uint64_t e)
{
    record->values[1] = b;
    record->values[2] = c;
    record->values[3] = d;
    record->values[4] = e;
    record->kind = kind;
    record->index = index;
    record->values[0] = a;
}
