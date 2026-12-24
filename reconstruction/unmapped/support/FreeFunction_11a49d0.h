// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a49d0, Node11a49d0, previous, next, Entry11a49d0, context, node, Pool11a49d0, Operations11a49d0, operations, slots, release, g_pool11a49d0, entry: GUESS(low)
#pragma once

struct Node11a49d0 {
    Node11a49d0* previous;
    Node11a49d0* next;
};

struct Entry11a49d0 {
    void* context;
    Node11a49d0* node;
};

struct Pool11a49d0 {
    struct Operations11a49d0 {
        void (*slots[12])();
        void (*release)(Pool11a49d0*, Node11a49d0*);
    }* operations;
};

extern "C" Pool11a49d0* g_pool11a49d0;

void Function11a49d0(void*, Entry11a49d0* entry);
