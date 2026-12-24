// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x11f03e0 (reconstruction/unmapped/wrappers/FreeFunction_11f03e0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x11f03e0 (reconstruction/unmapped/wrappers/FreeFunction_11f03e0.cpp)
// Listcd32c0, Functioncd32c0, ListNodecd32c0, head, next, prev, value: GUESS(low) STANDIN; the element type is not known
// The reading as a ring of nodes behind a head node: GUESS(low); only this function shows it: the second link of the node the object points at leads to the node whose value is returned
#pragma once

#include <cstddef>

// A node of the ring; the head node is one too, but holds no value.
struct ListNodecd32c0
{
    ListNodecd32c0* next;  // 00
    ListNodecd32c0* prev;  // 08
    void* value;  // 10
};
static_assert(offsetof(ListNodecd32c0, value) == 0x10, "value offset");

// A partial view of the list that owns the ring.
class Listcd32c0
{
public:
    void** Functioncd32c0();  // compared: 0xcd32c0

    ListNodecd32c0* head;  // 00
};
