// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9eee0, Groupe9eee0, Nodee9eee0, Iteme9eee0, Accumulatee9eee0, unknown, root, next, previous, item, data, left, right, flags, width, height: GUESS(low)
#pragma once

struct Iteme9eee0 {
    void* data;
    char unknown[16];
    void* left;
    void* right;
    unsigned flags;
    unsigned short width;
    unsigned short height;
};

struct Nodee9eee0 {
    Nodee9eee0* previous;
    Nodee9eee0* next;
    Iteme9eee0* item;
};

struct Groupe9eee0 {
    char unknown[72];
    Nodee9eee0 root;
};

extern "C" void Accumulatee9eee0(Groupe9eee0*, void*, unsigned*);

extern "C" unsigned Functione9eee0(Groupe9eee0* group);
