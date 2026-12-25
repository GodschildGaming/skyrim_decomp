// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function995f30, Ref995f30, table, refs, Table995f30, unknown, destroy, Object995f30, ref, Node995f30, next, prev, object, List995f30, head, Status995f30, Pool995f30, Initialize995f30, Heap995f30, Free995f30: GUESS(low)
#pragma once

#include <intrin.h>

struct Ref995f30;
struct Table995f30 {
    void* unknown;
    void (*destroy)(Ref995f30*);
};
struct Ref995f30 {
    Table995f30* table;
    long refs;
};
struct Object995f30 {
    char unknown[0x20];
    Ref995f30 ref;
};
struct Node995f30 {
    Node995f30* next;
    Node995f30* prev;
    Object995f30* object;

    ~Node995f30()
    {
        if (object) {
            auto ref = &object->ref;
// Release the packed reference count atomically.
            if (((_InterlockedExchangeAdd(&ref->refs, -1) - 1u) & 0x3ff) == 0)
                ref->table->destroy(ref);
        }
    }
};
struct List995f30 {
    Node995f30* head;
};
extern int Status995f30;
extern char Pool995f30[];
void Initialize995f30(void*, int*);
void* Heap995f30(void*, unsigned);
void Free995f30(void*, void*);

void Function995f30(List995f30* list);
