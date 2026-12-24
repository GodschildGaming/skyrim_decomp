// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function407750, Queue407750, List407750, Node407750, next, previous, value, slot0407750, release407750, first, last, count, unknown, state, list, reserved407750, pop407750: GUESS(low)
#pragma once

#include <cstddef>

struct Node407750 {
    Node407750* next;
    Node407750* previous;
    unsigned long long* value;
};

struct List407750 {
    virtual void slot0407750();
    virtual void reserved407750();
    virtual void release407750(Node407750*);
    Node407750* first;
    Node407750* last;
    unsigned count;

    unsigned long long* pop407750()
    {
        auto* node = first;
        first = node->next;
        if (first)
            first->previous = nullptr;
        else
            last = nullptr;
        auto* value = node->value;
        release407750(node);
        --count;
        return value;
    }
};

struct Queue407750 {
    void* unknown;
    unsigned state;
    List407750 list;
};

void Function407750(Queue407750* queue);
