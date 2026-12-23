// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f0360, List11f0360, Node11f0360, next, previous, head, Pool11f0360, pool11f0360, state11f0360, initialize11f0360, allocator11f0360, release11f0360: GUESS(low)
#pragma once

struct Node11f0360 {
    Node11f0360* next;
    Node11f0360* previous;
};

struct List11f0360 {
    Node11f0360* head;
};

struct Pool11f0360;
extern "C" {
    extern Pool11f0360 pool11f0360;
    extern unsigned state11f0360;
    void initialize11f0360(Pool11f0360*, unsigned*);
    void* allocator11f0360(Pool11f0360*, unsigned);
    void release11f0360(void*, Node11f0360*);
}

void Function11f0360(List11f0360* list);
