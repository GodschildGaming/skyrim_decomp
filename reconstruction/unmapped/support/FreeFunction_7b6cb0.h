// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// First7b6cb0, Second7b6cb0, Tail7b6cb0, Pair7b6cb0, Function7b6cb0, opaque, first, second, index, id, link, active, data, count, pair, buffer, capacity, ready, offset, limit, flags, owner, enabled, mode, tail, Reset7b6cb0: GUESS(low)
#pragma once

struct First7b6cb0 {
    unsigned long long opaque[2];
    First7b6cb0();
    ~First7b6cb0();
};

struct Second7b6cb0 {
    char opaque[8];
    Second7b6cb0();
    ~Second7b6cb0();
};

struct Tail7b6cb0 {
    unsigned opaque;
    Tail7b6cb0();
};

struct Pair7b6cb0 {
    First7b6cb0 first;
    Second7b6cb0 second;
};

struct Function7b6cb0 {
    unsigned index;
    int id;
    void* link = nullptr;
    bool active;
    void* data;
    unsigned count;
    Pair7b6cb0 pair;
    void* buffer;
    unsigned capacity;
    bool ready;
    unsigned offset;
    float limit = -3.402823466e38f;
    unsigned flags;
    void* owner;
    bool enabled;
    unsigned short mode;
    Tail7b6cb0 tail;

    Function7b6cb0();
};

static inline void Reset7b6cb0(Function7b6cb0& state);
