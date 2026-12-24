// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x391c40 Function391c40
// Adapted bodies: none.
#include "FreeFunction_391c40.h"

// Write the link followed by the widened index and both record fields.
void Function391c40(const Record391c40* record, void* stream)
{
    auto* entry = record->entry;
    void* link = entry->link;
    unsigned index = entry->index;
    unsigned first = record->first;
    unsigned second = record->second;
    WriteLink391c40(stream, link, 0);
    WriteField391c40(stream, &index, sizeof(index), sizeof(index), 0);
    WriteField391c40(stream, &first, sizeof(first), sizeof(first), 0);
    WriteField391c40(stream, &second, sizeof(second), sizeof(second), 0);
}
