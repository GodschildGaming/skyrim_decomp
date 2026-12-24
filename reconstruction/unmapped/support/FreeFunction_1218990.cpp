// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1218990 Function1218990
// Adapted bodies: none.
#include "FreeFunction_1218990.h"

// Copy the record fields and transfer its fixed-size payload.
Record1218990* Function1218990(Record1218990* destination, const Record1218990* source)
{
    destination->tag = source->tag;
    destination->first = source->first;
    destination->second = source->second;
    destination->third = source->third;
    memcpy_s(destination->payload, sizeof(destination->payload), source->payload, sizeof(source->payload));
    return destination;
}
