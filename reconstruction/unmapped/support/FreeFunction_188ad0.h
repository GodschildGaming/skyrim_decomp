// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function188ad0, Result188ad0, Input188ad0, Handler188ad0, Entry188ad0, Table188ad0, Hash188ad0, g_table188ad0, found, argument, unknown, key, handler, next, size, end, entries, slots, test, prefix, Dispatch: GUESS(low)
#pragma once

#include <cstdint>

struct Result188ad0 {
    bool found;
    void* argument;
};

struct Input188ad0 {
    void* unknown;
    void* key;
};

struct Handler188ad0 {
    struct Dispatch {
        void (*slots[4])();
        bool (*test)(Handler188ad0*, void*);
    }* slots;
};

struct Entry188ad0 {
    void* key;
    Handler188ad0* handler;
    Entry188ad0* next;
};

struct Table188ad0 {
    unsigned prefix;
    unsigned size;
    unsigned unknown[2];
    Entry188ad0* end;
    void* slots;
    Entry188ad0* entries;
};

extern Table188ad0 g_table188ad0;
extern "C" void Hash188ad0(unsigned*, void*);

unsigned Function188ad0(Result188ad0* result, const Input188ad0* input);
