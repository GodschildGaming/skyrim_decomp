// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione50c80, Objecte50c80, table, gap, first, second, third, fourth, Poole50c80, Operationse50c80, operations, slots, freeBlock, releaseAe50c80, releaseBe50c80, baseCleanupe50c80, poole50c80, tablee50c80, deallocatee50c80: GUESS(low)
#pragma once

struct Objecte50c80 {
    const void* table;
    char gap[8];
    void* first;
    void* second;
    void* third;
    void* fourth;
};

struct Poole50c80 {
    struct Operationse50c80 {
        void* slots[12];
        void (*freeBlock)(Poole50c80*, Objecte50c80*);
    }* operations;
};

extern "C" {
    extern const void* const tablee50c80[];
    extern Poole50c80* poole50c80;
    void releaseAe50c80(void*);
    void releaseBe50c80(void*);
    void baseCleanupe50c80(Objecte50c80*);
    void deallocatee50c80(Objecte50c80*, unsigned);
}

Objecte50c80* Functione50c80(Objecte50c80* object, unsigned flags);  // compared: 0xe50c80
