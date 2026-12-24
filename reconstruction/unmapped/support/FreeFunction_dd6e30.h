// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pooldd6e30, Methodsdd6e30, unknown, release, methods, Objectdd6e30, dispatch, prefix, state, items, count, buffer, derivedMethodsdd6e30, baseMethodsdd6e30, pooldd6e30, ClearItemsdd6e30, ClearStatedd6e30, FreeSizeddd6e30, Functiondd6e30, object, flags: GUESS(low)
#pragma once

struct Pooldd6e30;
struct Methodsdd6e30 {
    void* unknown[12];
    void (*release)(Pooldd6e30*, void*);
};

struct Pooldd6e30 {
    Methodsdd6e30* methods;
};

struct Objectdd6e30 {
    const void* dispatch;
    char prefix[0x20];
    char state[0x18];
    void* items;
    unsigned long long count;
    void* unknown;
    void* buffer;
};

extern "C" {
    extern const void* derivedMethodsdd6e30[];
    extern const void* baseMethodsdd6e30[];
    extern Pooldd6e30* pooldd6e30;
    void ClearItemsdd6e30(void*, unsigned long long);
    void ClearStatedd6e30(void*);
    void FreeSizeddd6e30(void*, unsigned);
}

Objectdd6e30* Functiondd6e30(Objectdd6e30* object, unsigned flags);
