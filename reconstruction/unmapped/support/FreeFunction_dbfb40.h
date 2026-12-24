// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbfb40, Nodedbfb40, unknown, unknown80, next, flags, previous, Contextdbfb40, head, Ownerdbfb40, node, state, updatedbfb40, finishdbfb40: GUESS(low)
#pragma once

struct Nodedbfb40 {
    unsigned char unknown[8];
    Nodedbfb40* next;
    unsigned flags;
    Nodedbfb40* previous;
};

struct Contextdbfb40 {
    unsigned char unknown[0x58];
    Nodedbfb40* head;
};

struct Ownerdbfb40 {
    unsigned char unknown[0x78];
    Nodedbfb40* node;
    unsigned char unknown80[0x10];
    unsigned char state[1];
};

void updatedbfb40(void*, Contextdbfb40*);
void finishdbfb40(Ownerdbfb40*, Contextdbfb40*);

void Functiondbfb40(Ownerdbfb40* owner, Contextdbfb40* context);
