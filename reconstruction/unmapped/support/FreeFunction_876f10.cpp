// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x876f10 Function876f10
// Adapted bodies: none.
#include "FreeFunction_876f10.h"

// Serialize each pair of parts and its value before the trailing field.
void Function876f10(Table_876f10* table, Stream_876f10* stream)
{
    unsigned count = table ? table->count : 0;
    WriteCount_876f10(stream, count);
    for (unsigned i = 0; i < count; ++i) {
        Record_876f10& record = table->records[i];
        WritePart_876f10(&record.first, stream);
        WritePart_876f10(&record.second, stream);
        WriteData_876f10(stream, &record.value, sizeof(record.value), 4, 0);
    }
// NOTE: The original still requires a valid table for the trailing field.
    WriteTail_876f10(stream, table->tail);
}
