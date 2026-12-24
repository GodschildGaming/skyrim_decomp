// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9320f0 Function9320f0
// Adapted bodies: none.
#include "FreeFunction_9320f0.h"

// Transfer two links followed by four fixed-width fields.
void Function9320f0(Record9320f0* record, void* stream)
{
    TransferLink9320f0(stream, &record->links[0]);
    TransferLink9320f0(stream, &record->links[1]);
    TransferField9320f0(stream, &record->fields[0], 4, 4);
    TransferField9320f0(stream, &record->fields[1], 4, 4);
    TransferField9320f0(stream, &record->fields[2], 4, 4);
    TransferField9320f0(stream, &record->fields[3], 4, 4);
}
