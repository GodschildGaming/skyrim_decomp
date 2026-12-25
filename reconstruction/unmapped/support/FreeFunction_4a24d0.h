// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a24d0, Link4a24d0, Reader4a24d0, Table4a24d0, slots, warn, table, id, object, unknown, tail, context4a24d0, remap4a24d0, resolve4a24d0, convert4a24d0, sourceType4a24d0, targetType4a24d0, warning4a24d0, finish4a24d0: GUESS(low)
#pragma once

#include <cstdint>

struct Reader4a24d0 {
    struct Table4a24d0 {
        void* slots[50];
        void (*warn)(Reader4a24d0*);
    }* table;
};

struct Link4a24d0 {
    union {
        unsigned id;
        void* object;
    };
    void* unknown;
    unsigned tail;
};

void* context4a24d0(Reader4a24d0*, int);
void remap4a24d0(unsigned*, void*);
void* resolve4a24d0(unsigned);
extern const char sourceType4a24d0[], targetType4a24d0[];
void* convert4a24d0(void*, int, const char*, const char*, int);
extern bool warning4a24d0;
void finish4a24d0(unsigned*, Reader4a24d0*);

void Function4a24d0(Link4a24d0* link, Reader4a24d0* reader);
