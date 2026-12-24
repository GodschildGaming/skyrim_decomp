// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfba40, Node_cfba40, unknown00, next, Queue_cfba40, head, tail, queue, node: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Node_cfba40 {
    unsigned char unknown00[0x10];
    Node_cfba40* next;
};

struct Queue_cfba40 {
    unsigned char unknown00[0x558];
    Node_cfba40* head;
    Node_cfba40* tail;
};

void Functioncfba40(Queue_cfba40* queue, Node_cfba40* node);
