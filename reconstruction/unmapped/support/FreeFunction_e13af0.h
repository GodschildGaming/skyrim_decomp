// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione13af0, Node_e13af0, List_e13af0, Heap_e13af0, Dispatch_e13af0, payload, next, prefix, head, tail, count, slots, release, dispatch, heap_e13af0, dispose_e13af0, finalize_e13af0: GUESS(low)
#pragma once

struct Node_e13af0 {
    void* payload;
    Node_e13af0* next;
};

struct List_e13af0 {
    unsigned char prefix[0x28];
    Node_e13af0* head;
    Node_e13af0* tail;
    unsigned long long count;
};

struct Heap_e13af0;
struct Dispatch_e13af0 {
    void (*slots[12])();
    void (*release)(Heap_e13af0*, void*);
};

struct Heap_e13af0 {
    const Dispatch_e13af0* dispatch;
};

extern "C" {
    extern Heap_e13af0* heap_e13af0;
    extern void (*dispose_e13af0)(void*);
    void finalize_e13af0(List_e13af0*);
}

void Functione13af0(List_e13af0** owner);
