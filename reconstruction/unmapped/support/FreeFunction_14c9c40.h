// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c9c40, Node14c9c40, Pool14c9c40, Queue14c9c40, storage, next, prefix, locked, freeList, pool, head, Copy14c9c40, Clear14c9c40: GUESS(low)
#pragma once

#include <intrin.h>

struct Node14c9c40 {
    char storage[24];
    Node14c9c40* next;
};

struct Pool14c9c40 {
    void* prefix;
    long locked;
    Node14c9c40* freeList;
};

struct Queue14c9c40 {
    char prefix[16];
    Pool14c9c40* pool;
    Node14c9c40* head;
};

extern "C" void Copy14c9c40(void*, Node14c9c40*);
extern "C" void Clear14c9c40(Node14c9c40*);

bool Function14c9c40(Queue14c9c40* queue, void* output);
