// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x823b00 Function823b00
// Adapted bodies: none.
#include "FreeFunction_823b00.h"

// Load each identifier and value into the table with its resolved object.
void Function823b00(Owner823b00* owner, Reader823b00* reader)
{
    unsigned count = readCount823b00(reader);
    if (!count)
        return;

    unsigned long long remaining = count;
    do {
        unsigned id = 0;
        readId823b00(reader, &id);
        void* object = resolve823b00(id);
        unsigned value;
        readValue823b00(reader, &value, 4, 4);
        insert823b00(&owner->table, &object, &value, &id);
    } while (--remaining);
}
