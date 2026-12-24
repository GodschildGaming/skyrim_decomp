// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node123e2a0, start, offset, reserved, previous, next, Queue123e2a0, range, buckets, Function123e2a0, queue, node: GUESS(low)
#pragma once

struct Node123e2a0 {
    float start;
    float offset;
    char reserved[128];
    Node123e2a0** previous;
    Node123e2a0* next;
};
struct Queue123e2a0 {
    float range;
    Node123e2a0* buckets[20];
};

void Function123e2a0(Queue123e2a0* queue, Node123e2a0* node);
