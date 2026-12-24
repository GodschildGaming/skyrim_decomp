// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function179a70, Owner179a70, Input179a70, Guard179a70, Enter179a70, Leave179a70, Apply179a70, unknown, lock, flags, Lock179a70, state: GUESS(low)
#pragma once

struct Lock179a70 { unsigned state; };

struct Owner179a70
{
    unsigned char unknown[24];
    Lock179a70 lock;
};

struct Input179a70
{
    unsigned char unknown[68];
    int flags;
};

void Enter179a70(Lock179a70*);
void Leave179a70(Lock179a70*);
void Apply179a70(Owner179a70*, unsigned);

struct Guard179a70
{
    Lock179a70* lock;

    explicit Guard179a70(Lock179a70* value) : lock(value) { Enter179a70(lock); }
    ~Guard179a70()
    {
        if (lock)
            Leave179a70(lock);
    }
};

void Function179a70(Owner179a70* owner, const Input179a70* input);
