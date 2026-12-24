// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pair9bf1f0, first, second, Entry9bf1f0, key, values, Entries9bf1f0, count, single, many, Receiver9bf1f0, Dispatch9bf1f0, unknown, visit, methods, Function9bf1f0, receiver, context, entries, target, data, i, entry: GUESS(low)
#pragma once

struct Pair9bf1f0 {
    void* first;
    void* second;
};

struct Entry9bf1f0 {
    void* key;
    Pair9bf1f0 values;
};

struct Entries9bf1f0 {
    unsigned count;
    union {
        Entry9bf1f0 single;
        Entry9bf1f0* many;
    };
};

struct Receiver9bf1f0;
struct Dispatch9bf1f0 {
    void* unknown[9];
    void (*visit)(Receiver9bf1f0*, void*, void**, Pair9bf1f0*);
};

struct Receiver9bf1f0 {
    Dispatch9bf1f0* methods;
};

int Function9bf1f0(Receiver9bf1f0** receiver, void* context, Entries9bf1f0* entries);  // compared: 0x9bf1f0
