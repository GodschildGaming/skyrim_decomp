// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock_77a940, lock_77a940, acquire_77a940, release_77a940, Guard_77a940, mutex, value, Groups_77a940, prefix, groups, find_77a940, erase_77a940, Function77a940, owner, item, index: GUESS(low)
#pragma once

struct Lock_77a940;
extern "C" Lock_77a940 lock_77a940;
void acquire_77a940(Lock_77a940*);
void release_77a940(Lock_77a940*);

struct Guard_77a940 {
    Lock_77a940* mutex;

    explicit Guard_77a940(Lock_77a940* value) : mutex(value) { acquire_77a940(mutex); }
    ~Guard_77a940() { release_77a940(mutex); }
};

struct Groups_77a940 {
    unsigned char prefix[144];
    void* groups[4];
};

extern "C" int find_77a940(void*, void*);
void erase_77a940(void*, int, unsigned);

void Function77a940(Groups_77a940* owner, void* item, int index);
