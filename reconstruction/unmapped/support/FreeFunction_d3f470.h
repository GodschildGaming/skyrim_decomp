// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3f470, Objectd3f470, refs, Slotd3f470, state, key, value, Tabled3f470, used, mask, slots, Heapd3f470, operation0, operation1, operation2, operation3, operation4, operation5, operation6, operation7, operation8, operation9, operation10, operation11, release, g_heapd3f470, Destroyd3f470: GUESS(low)
#pragma once

struct Objectd3f470 {
    unsigned refs;
};

struct Slotd3f470 {
    long long state;
    void* key;
    Objectd3f470* value;
};

struct Tabled3f470 {
    unsigned long long used;
    unsigned long long mask;
    Slotd3f470 slots[];
};

struct Heapd3f470 {
    virtual void operation0() = 0;
    virtual void operation1() = 0;
    virtual void operation2() = 0;
    virtual void operation3() = 0;
    virtual void operation4() = 0;
    virtual void operation5() = 0;
    virtual void operation6() = 0;
    virtual void operation7() = 0;
    virtual void operation8() = 0;
    virtual void operation9() = 0;
    virtual void operation10() = 0;
    virtual void operation11() = 0;
    virtual void release(void*) = 0;
};

extern "C" Heapd3f470* g_heapd3f470;
extern "C" void Destroyd3f470(Objectd3f470*);

void Functiond3f470(Tabled3f470** table);
