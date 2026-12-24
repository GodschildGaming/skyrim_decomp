// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd27800 Functiond27800
// Adapted bodies: none.
#include "FreeFunction_d27800.h"

// Convert supported entries and clear the output when the lookup fails.
Resultd27800* Functiond27800(Contextd27800* context, Resultd27800* result, int index)
{
    Valued27800 value;
    value.tag = 0;
    Tabled27800* table = context->table;
    Readerd27800* reader = &table->service->reader;
    if (reader->dispatch->read(reader, &context->table, &table->entries[index], &value) &&
        (value.tag == 8 || value.tag == 11)) {
        Convertd27800(&value, result, context);
    } else {
        result->valid = false;
        result->first = nullptr;
        result->second = nullptr;
    }
    Cleard27800(&value);
    return result;
}
