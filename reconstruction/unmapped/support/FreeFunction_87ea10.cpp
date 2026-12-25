// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x87ea10 Function87ea10
// Adapted bodies: none.
#include "FreeFunction_87ea10.h"

// Write the record fields and optional link ID before serializing the payload.
void Function87ea10(Record87ea10* record, void* stream)
{
    writeValue87ea10(stream, record->first);
    writeValue87ea10(stream, record->second);
    writeField87ea10(&record->fields[0], stream);
    writeField87ea10(&record->fields[1], stream);
    writeId87ea10(stream, record->link ? record->link->id : 0, 0);
    Writer87ea10 writer(stream);
    writer.operations->write(&writer, &record->payload);
}
