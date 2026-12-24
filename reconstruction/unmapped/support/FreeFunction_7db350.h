// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7db350, Node7db350, Controller7db350, unknown, flags, node, previous, sample7db350, update7db350, sentinel7db350: GUESS(low)
#pragma once

struct Node7db350 {
    char unknown[0xf4];
    unsigned flags;
};

struct Controller7db350 {
    char unknown[16];
    Node7db350* node;
    float previous;
};

extern const float sentinel7db350;
float sample7db350(Controller7db350*);
void update7db350(Node7db350*, float, unsigned);

void Function7db350(Controller7db350* controller);
