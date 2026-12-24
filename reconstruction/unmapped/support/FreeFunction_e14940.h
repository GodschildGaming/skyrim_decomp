// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione14940, Nodee14940, Liste14940, data, next, previous, unknown, head, tail: GUESS(low)
#pragma once

struct Nodee14940 {
    void* data;
    Nodee14940* next;
    Nodee14940* previous;
};

struct Liste14940 {
    unsigned char unknown[48];
    Nodee14940* head;
    Nodee14940* tail;
};

void Functione14940(Liste14940* list, Nodee14940* node);
