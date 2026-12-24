// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock29b0b0, g_lock29b0b0, Acquire29b0b0, Release29b0b0, Hash29b0b0, Guard29b0b0, Pair29b0b0, Entry29b0b0, g_entries29b0b0, g_sentinel29b0b0, g_capacity29b0b0, Function29b0b0, lock, first, second, key, value, next: GUESS(low)
#pragma once

struct Lock29b0b0;
extern Lock29b0b0 g_lock29b0b0;
void Acquire29b0b0(Lock29b0b0*);
void Release29b0b0(Lock29b0b0*);
void Hash29b0b0(unsigned*, unsigned);

struct Guard29b0b0 {
    Lock29b0b0* lock;
    explicit Guard29b0b0(Lock29b0b0* value) : lock(value) { Acquire29b0b0(lock); }
    ~Guard29b0b0() { Release29b0b0(lock); }
};

struct Pair29b0b0 {
    unsigned first;
    unsigned second;
};

struct Entry29b0b0 {
    unsigned key;
    Pair29b0b0 value;
    Entry29b0b0* next;
};

extern Entry29b0b0* g_entries29b0b0;
extern Entry29b0b0* g_sentinel29b0b0;
extern unsigned g_capacity29b0b0;

bool Function29b0b0(unsigned key, Pair29b0b0* result);
