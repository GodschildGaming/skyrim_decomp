// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function673ea0, Guard_673ea0, lock, acquire_673ea0, release_673ea0, Entry_673ea0, unknown, value, Base_673ea0, flags, Object_673ea0, base, extra, gap, lookup_673ea0, Extra_673ea0: GUESS(low)
#pragma once

void acquire_673ea0(void*);
void release_673ea0(void*);

struct Guard_673ea0 {
    void* lock;

    inline explicit Guard_673ea0(void* target) : lock(target) {
        acquire_673ea0(lock);
    }

    inline ~Guard_673ea0() {
        if (lock) {
            release_673ea0(lock);
        }
    }
};

struct Entry_673ea0 {
    unsigned char unknown[16];
    unsigned char value;
};

struct Base_673ea0 {
    unsigned char unknown[0x38];
    unsigned flags;
};

struct Extra_673ea0 {
    unsigned char unknown[0x18];
    Entry_673ea0* lookup_673ea0(unsigned);
};

struct Object_673ea0 {
    unsigned char unknown[0x40];
    Base_673ea0* base;
    unsigned char gap[0x28];
    Extra_673ea0 extra;
    unsigned long long lock;
};

unsigned char Function673ea0(Object_673ea0* object);
