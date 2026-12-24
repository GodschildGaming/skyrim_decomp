// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock_174760, state, acquire_174760, unlock_174760, Guard_174760, lock, target, Owner_174760, unknown, sync, Point_174760, x, y, z, Record_174760, point, lookup_174760, fallback_174760, Function174760, owner, result: GUESS(low)
#pragma once

struct Lock_174760 {
    unsigned long long state;
};

void acquire_174760(Lock_174760*);
void unlock_174760(Lock_174760*);

struct Guard_174760 {
    Lock_174760* lock;

    explicit inline Guard_174760(Lock_174760* target) : lock(target)
    {
        acquire_174760(lock);
    }

    inline ~Guard_174760()
    {
        if (lock)
            unlock_174760(lock);
    }
};

struct Owner_174760 {
    char unknown[24];
    Lock_174760 sync;
};

struct Point_174760 {
    float x, y, z;
};

struct Record_174760 {
    char unknown[80];
    Point_174760 point;
};

Record_174760* lookup_174760(Owner_174760*, unsigned);
extern "C" {
    extern Point_174760 fallback_174760;
}

void Function174760(Owner_174760* owner, Point_174760* result);
