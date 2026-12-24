// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function16e960, Lock16e960, owner, depth, Owner16e960, unknown, lock, Guard16e960, held, Acquire16e960, Release16e960, Lookup16e960, Apply16e960: GUESS(low)
#pragma once

struct Lock16e960 { unsigned owner, depth; };
struct Owner16e960 {
    unsigned char unknown[0x18];
    Lock16e960 lock;
};
void Acquire16e960(Lock16e960*);
void Release16e960(Lock16e960*);
void* Lookup16e960(Owner16e960*, unsigned);
void Apply16e960(Owner16e960*, void*, bool);

struct Guard16e960 {
    Lock16e960* held;

    explicit Guard16e960(Lock16e960* lock) : held(lock) { Acquire16e960(held); }
    ~Guard16e960()
    {
        if (held)
            Release16e960(held);
    }
};

void Function16e960(Owner16e960* owner);
