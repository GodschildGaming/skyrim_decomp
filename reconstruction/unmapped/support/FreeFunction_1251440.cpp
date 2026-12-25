// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1251440 Function1251440
// Adapted bodies: none.
#include "FreeFunction_1251440.h"

// Read the record using the legacy scale for versions before 26.
void Function1251440(Record_1251440* record, Reader_1251440* reader)
{
    if (reader->ops->version(reader) >= 26)
        reader->ops->read(reader, &record->scale);
    else
        record->scale = 2.0f;

    ReadPrefix_1251440(reader, record);
    reader->ops->read(reader, &record->values[0]);
    reader->ops->read(reader, &record->values[1]);
    reader->ops->read(reader, &record->values[2]);
    reader->ops->read(reader, &record->values[3]);
    reader->ops->read(reader, &record->values[4]);
}
