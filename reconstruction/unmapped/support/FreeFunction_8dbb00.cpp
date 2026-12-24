// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8dbb00 Function8dbb00
// Adapted bodies: none.
#include "FreeFunction_8dbb00.h"

// Write the count followed by each entry and its trailing value.
void Function8dbb00(List_8dbb00* list, void* stream)
{
    unsigned count = list ? list->count : 0;
    WriteCount_8dbb00(stream, count);
    for (unsigned i = 0; i < count; ++i) {
        auto& entry = list->entries[i];
        WriteEntry_8dbb00(&entry, stream);
        WriteValue_8dbb00(stream, &entry.value, 4, 4, 0);
    }
}
