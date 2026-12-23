// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function502a90, List502a90, Manager502a90, manager502a90, state502a90, initialize502a90, pool502a90, release502a90, Node502a90, next, previous, head: GUESS(low)
#pragma once

#include <cstdint>

struct Manager502a90;
extern "C" {
    extern Manager502a90 manager502a90;
    extern unsigned state502a90;
    void initialize502a90(Manager502a90*, unsigned*);
    void* pool502a90(Manager502a90*, unsigned);
    void release502a90(void*, void*);
}

struct Node502a90 {
    Node502a90* next;
    Node502a90* previous;
};

struct List502a90 {
    Node502a90* head;
};

void Function502a90(List502a90* list);
