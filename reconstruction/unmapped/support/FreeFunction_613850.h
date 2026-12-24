// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function613850, Heap613850, g_heap613850, g_state613850, Initialize613850, Free613850, Lock613850, Acquire613850, Release613850, Guard613850, lock, Owner613850, unknown, Result613850, size, data, Remove613850, state, Allocation613850, result: GUESS(low)
#pragma once

struct Heap613850;
extern Heap613850 g_heap613850;
extern unsigned g_state613850;
void Initialize613850(Heap613850*, unsigned*);
void Free613850(Heap613850*, void*, unsigned);

struct Lock613850 { unsigned state; };
void Acquire613850(Lock613850*);
void Release613850(Lock613850*);

struct Guard613850 {
    Lock613850* lock;

    explicit Guard613850(Lock613850* value) : lock(value) { Acquire613850(lock); }
    ~Guard613850() {
        if (lock)
            Release613850(lock);
    }
};

struct Owner613850 {
    unsigned char unknown[0x30];
    Lock613850 lock;
};

struct Result613850 {
    unsigned size;
    void* data;
};

bool Remove613850(Owner613850*, unsigned*, Result613850*);

struct Allocation613850 {
    Result613850& result;

    ~Allocation613850() {
        if (g_state613850 != 2)
            Initialize613850(&g_heap613850, &g_state613850);
        Free613850(&g_heap613850, result.data, 0);
    }
};

bool Function613850(Owner613850* owner, unsigned key);
