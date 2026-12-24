// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13ed30 Function13ed30
// Adapted bodies: none.
#include "FreeFunction_13ed30.h"

// Copy both tagged endpoints, the embedded payload and the remaining record fields.
Record13ed30* Function13ed30(Record13ed30* out, const Record13ed30* source)
{
    out->kind = source->kind;
    out->start = source->start;
    out->end = source->end;
    out->index = source->index;
    copyPayload13ed30(&out->payload, &source->payload);
    out->flags = source->flags;
    out->owner = source->owner;
    out->id = source->id;
    return out;
}
