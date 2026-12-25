// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10056a0 Function10056a0
// Adapted bodies: none.

#include "FreeFunction_10056a0.h"

// Move the record fields, reset the source and transfer the trailing data.
void Function10056a0(Record10056a0* source, Record10056a0* dest)
{
    auto kind = source->kind;
    auto fifth = source->fifth;
    auto fourth = source->fourth;
    auto third = source->third;
    auto second = source->second;
    auto first = source->first;
    auto flags = source->flags;
    dest->kind = kind;
    dest->flags = flags;
    dest->first = first;
    dest->second = second;
    dest->third = third;
    dest->fourth = fourth;
    dest->fifth = fifth;
    const float scale = source->scale;
    dest->position.x = source->position.x;
    dest->position.y = source->position.y;
    dest->position.z = source->position.z;
    dest->scale = scale;

    source->first = nullptr;
    source->fourth = nullptr;
    source->second = nullptr;
    source->third = nullptr;
    source->fifth = nullptr;
    source->kind = source->flags = 0;
    source->position.x = origin10056a0.x;
    source->position.y = origin10056a0.y;
    source->position.z = origin10056a0.z;
    source->scale = 0;
    Transfer10056a0(source->tail, dest->tail);
}
