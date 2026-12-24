// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione14720, Queuee14720, Nodee14720, lock, head, tail, next, previous, handle, locke14720, unlocke14720, releasee14720, pope14720: GUESS(low)
#pragma once

#include <cstdint>

struct Nodee14720 {
    void* handle;
    Nodee14720* next;
    Nodee14720* previous;
};

struct Queuee14720 {
    char lock[0x30];
    Nodee14720* head;
    Nodee14720* tail;
};

extern "C" void (*locke14720)(Queuee14720*);
extern "C" void (*unlocke14720)(Queuee14720*);
extern "C" void (*releasee14720)(void*);

static inline Nodee14720* pope14720(Queuee14720* queue)
{
    auto* node = queue->head;
    if (node) {
        auto* next = node->next;
        if (next) {
            queue->head = next;
            next->previous = nullptr;
        } else {
            queue->head = nullptr;
            queue->tail = nullptr;
        }
    }
    return node;
}

void Functione14720(Queuee14720** source);
