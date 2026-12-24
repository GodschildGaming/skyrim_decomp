// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione147b0, Queue_e147b0, Node_e147b0, data, next, previous, lock, first, last, pop, enter_e147b0, dispose_e147b0, leave_e147b0: GUESS(low)
#pragma once

struct Node_e147b0 {
    void* data;
    Node_e147b0* next;
    Node_e147b0* previous;
};
struct Queue_e147b0 {
    unsigned char lock[48];
    Node_e147b0* first;
    Node_e147b0* last;

    Node_e147b0* pop()
    {
        Node_e147b0* node = first;
        if (node) {
            if (node->next) {
                first = node->next;
                first->previous = nullptr;
            } else {
                first = nullptr;
                last = nullptr;
            }
        }
        return node;
    }
};

extern "C" {
    extern void (*enter_e147b0)(void*);
    extern void (*dispose_e147b0)(void*);
    extern void (*leave_e147b0)(void*);
}

void Functione147b0(Queue_e147b0* queue);
