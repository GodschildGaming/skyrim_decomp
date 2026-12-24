// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1bd7a0, Node1bd7a0, value, next, ListOwner1bd7a0, unknown, head: GUESS(low)
#pragma once

struct Node1bd7a0
{
    void* value;
    Node1bd7a0* next;
};

struct ListOwner1bd7a0
{
    unsigned char unknown[0xD60];
    Node1bd7a0 head;
};

void* Function1bd7a0(const ListOwner1bd7a0* owner, unsigned index);
