// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f71c0, Queue5f71c0, Lock5f71c0, Entry5f71c0, Guard5f71c0, Enter5f71c0, Leave5f71c0, Create5f71c0, unknown, lock, count, value, storage: GUESS(low)
#pragma once

struct Lock5f71c0
{
    unsigned long long storage[5];
};

struct Queue5f71c0
{
    char unknown[16];
    Lock5f71c0 lock;
    unsigned count;
};

struct Entry5f71c0
{
    char unknown[24];
    unsigned value;
};

extern "C" __declspec(dllimport) void Enter5f71c0(Lock5f71c0*);
extern "C" __declspec(dllimport) void Leave5f71c0(Lock5f71c0*);
Entry5f71c0* Create5f71c0(unsigned, void*, void*, Queue5f71c0*);

struct Guard5f71c0
{
    Lock5f71c0* lock;

    explicit Guard5f71c0(Lock5f71c0* p) : lock(p)
    {
        Enter5f71c0(lock);
    }

    ~Guard5f71c0()
    {
        if (lock) {
            Leave5f71c0(lock);
        }
    }
};

void Function5f71c0(Queue5f71c0* queue, unsigned kind, void* input,
    void* data, unsigned value);
