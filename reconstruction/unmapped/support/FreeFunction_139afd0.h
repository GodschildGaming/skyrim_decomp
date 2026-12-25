// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139afd0, Lock_139afd0, Guard_139afd0, StopResource_139afd0, Callback_139afd0, Owner_139afd0, Context_139afd0, Enter_139afd0, Leave_139afd0, Stop_139afd0, Reset_139afd0, unknown, lock, invoke, callback, resource, reserved, first, active, stopped, gap, buffer, owner, second: GUESS(low)
#pragma once

#include <atomic>

struct Lock_139afd0
{
    char unknown[8];
};

void Enter_139afd0(Lock_139afd0*);
void Leave_139afd0(Lock_139afd0*);
void Stop_139afd0(void*);
void Reset_139afd0(void*);

struct Guard_139afd0
{
    Lock_139afd0* lock;

    explicit Guard_139afd0(Lock_139afd0* value) : lock(value)
    {
        if (lock)
            Enter_139afd0(lock);
    }

    ~Guard_139afd0()
    {
        if (lock)
            Leave_139afd0(lock);
    }
};

struct Callback_139afd0
{
    virtual void invoke();
};

struct Owner_139afd0
{
    char unknown[0x178];
    Callback_139afd0 callback;
};

struct Context_139afd0
{
    char unknown[0x30];
    void* resource;
    char reserved[8];
    Lock_139afd0 first;
    std::atomic<char> active;
    char stopped;
    char gap[6];
    char buffer[0x28];
    Owner_139afd0* owner;
    Lock_139afd0 second;
};

void Function139afd0(Context_139afd0* context);
