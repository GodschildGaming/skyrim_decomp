// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x11f03e0 (reconstruction/unmapped/wrappers/FreeFunction_11f03e0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x11f03e0 (reconstruction/unmapped/wrappers/FreeFunction_11f03e0.cpp)
// List992ea0, Function992ea0, ListNode992ea0, head, next, prev, value: GUESS(low) STANDIN; the element type is not known
// The reading as a ring of nodes behind a head node: GUESS(low); the neighbours free such a ring (0x992de0), create nodes of size 18 (0x992da0) and test the head for a link to itself (0x992eb0)
#pragma once

#include <cstddef>

// A node of the ring; the head node is one too, but holds no value.
struct ListNode992ea0
{
    ListNode992ea0* next;  // 00
    ListNode992ea0* prev;  // 08
    void* value;  // 10
};
static_assert(offsetof(ListNode992ea0, value) == 0x10, "value offset");

// A partial view of the list that owns the ring.
class List992ea0
{
public:
    void** Function992ea0();  // compared: 0x992ea0

    ListNode992ea0* head;  // 00
};
