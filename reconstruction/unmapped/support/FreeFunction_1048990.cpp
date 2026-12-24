// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1048990 Function1048990
// Adapted bodies: none.
#include "FreeFunction_1048990.h"

// Copy the record payload and link while preserving the other fields.
static inline bool Copy_1048990(const Record_1048990& entry, Record_1048990* output)
 {
     output->block = entry.block;
    output->field10 = entry.field10;
    output->field14 = entry.field14;
    output->field18 = entry.field18;
    output->field1c = entry.field1c;
    output->field20 = entry.field20;
    output->field24 = entry.field24;
    output->field28 = entry.field28;
    output->field2c = entry.field2c;
    output->field30 = entry.field30;
    output->field34 = entry.field34;
    output->field38 = entry.field38;
    output->field3c = entry.field3c;
    output->field40 = entry.field40;
    output->link = entry.link;
    return true;
}

// Copy selected fields from the indexed record, using the fallback table when needed.
bool Function1048990(const Source_1048990* source, int index, Record_1048990* output)
{
    if (source->primary)
         return Copy_1048990(source->primary->records[index], output);
     if (source->fallback)
         return Copy_1048990(source->fallback->records[index], output);
     return false;
 }
 