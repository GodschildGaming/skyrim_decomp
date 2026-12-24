// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f5810 Function15f5810
// Adapted bodies: none.
#include "FreeFunction_15f5810.h"

// Store the three components and their tag together in the record.
void Function15f5810(Record15f5810* record, const Sample15f5810* source)
{
    const unsigned tag = source->tag;
    const float z = source->z;
    const float y = source->y;
    const float x = source->x;
    record->sample.tag = tag;
    record->sample.x = x;
    record->sample.y = y;
    record->sample.z = z;
}
