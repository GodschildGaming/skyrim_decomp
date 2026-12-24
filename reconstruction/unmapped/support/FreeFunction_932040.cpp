// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x932040 Function932040
// Adapted bodies: none.
#include "FreeFunction_932040.h"

// Transfer both references followed by four fixed-width fields.
void Function932040(Record932040* record, void* stream)
{
    constexpr unsigned width = sizeof(unsigned);
    transferRef932040(stream, record->first, 0);
    transferRef932040(stream, record->second, 0);
    transferData932040(stream, &record->values[0], width, width, 0);
    transferData932040(stream, &record->values[1], width, width, 0);
    transferData932040(stream, &record->values[2], width, width, 0);
    transferData932040(stream, &record->values[3], width, width, 0);
}
