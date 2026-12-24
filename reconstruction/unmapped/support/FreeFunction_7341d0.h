// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7341d0, Item_7341d0, Node_7341d0, Context_7341d0, Destroy, refs, next, active, unknown, item, tail, source, Get_7341d0, Update_7341d0, Free_7341d0: GUESS(low)
#pragma once

#include <intrin.h>

struct Item_7341d0 {
    virtual void Destroy(unsigned flags) = 0;
    long refs;
};

struct Node_7341d0 {
    Node_7341d0* next;
    void* active;
    char unknown[40];
    Item_7341d0* item;
    char tail[8];
};

struct Context_7341d0 {
    char unknown[40];
    char source;
};

extern "C" void* Get_7341d0(void*);
extern "C" void Update_7341d0(Node_7341d0*, void*);
extern "C" void Free_7341d0(void*, size_t);

void Function7341d0(Node_7341d0** head, Context_7341d0* context);
