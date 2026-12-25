// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Nodedbf990, unknown, next, flags, previous, Queuedbf990, tail, Ownerdbf990, node, unknown80, state, Resetdbf990, Removedbf990, queue, Updatedbf990, Finishdbf990, owner, Functiondbf990: GUESS(low)
#pragma once

struct Nodedbf990 {
    void* unknown;
    Nodedbf990* next;
    unsigned flags;
    Nodedbf990* previous;
};

struct Queuedbf990 {
    char unknown[88];
    Nodedbf990* tail;
};

struct Ownerdbf990 {
    char unknown[120];
    Nodedbf990* node;
    char unknown80[16];
    unsigned state;
};

extern void Resetdbf990(unsigned* state);
extern void Removedbf990(Queuedbf990* queue, Nodedbf990* node);
extern void Updatedbf990(Nodedbf990* node);
extern void Finishdbf990(Ownerdbf990* owner, Queuedbf990* queue);

void Functiondbf990(Ownerdbf990* owner, Queuedbf990* queue);
