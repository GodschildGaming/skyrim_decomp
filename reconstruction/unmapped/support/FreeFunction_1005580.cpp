// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1005580 Function1005580
// CI hash: 0x1005580 ?Function1005580@@YAXPEAUState1005580@@0@Z
// Adapted bodies: none.
#include "FreeFunction_1005580.h"

// Transfer state to the destination and reset the source to its default position.
void Function1005580(State1005580* source, State1005580* dest)
{
    auto fifth = source->fifth;
    auto fourth = source->fourth;
    auto third = source->third;
    auto second = source->second;
    auto first = source->first;
    auto flags = source->flags;
    auto mode = source->mode;
    dest->mode = mode;
    dest->flags = flags;
    dest->first = first;
    dest->second = second;
    dest->third = third;
    dest->fourth = fourth;
    dest->fifth = fifth;
    auto weight = source->weight;
    dest->position.x = source->position.x;
    dest->position.y = source->position.y;
    dest->position.z = source->position.z;
    dest->weight = weight;

    source->first = nullptr;
    source->fourth = nullptr;
    source->second = nullptr;
    source->third = nullptr;
    source->fifth = nullptr;
    source->mode = source->flags = 0;
    source->position.x = origin1005580.x;
    source->position.y = origin1005580.y;
    source->position.z = origin1005580.z;
    source->weight = 0;
}
