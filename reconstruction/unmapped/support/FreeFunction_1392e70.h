// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1392e70, Owner1392e70, Work1392e70, Lock1392e70, Guard1392e70, Enter1392e70, Leave1392e70, Submit1392e70, prefix, lock, queue, context, release: GUESS(low)
#pragma once

struct Lock1392e70 {
    void* context;
};

struct Owner1392e70 {
    char prefix[0x1358];
    Lock1392e70 lock;
    void* queue;
};

struct Work1392e70 {
    char prefix[16];
    void* context;
    void (*release)(void*);

    inline ~Work1392e70()
    {
        if (release)
            release(context);
        context = nullptr;
    }
};

void Enter1392e70(Lock1392e70*);
void Leave1392e70(Lock1392e70*);
void Submit1392e70(void**, Work1392e70*);

struct Guard1392e70 {
    Lock1392e70* lock;

    explicit inline Guard1392e70(Lock1392e70* value) : lock(value)
    {
        if (lock)
            Enter1392e70(lock);
    }

    inline ~Guard1392e70()
    {
        if (lock)
            Leave1392e70(lock);
    }
};

void Function1392e70(Owner1392e70* owner, Work1392e70 work);
