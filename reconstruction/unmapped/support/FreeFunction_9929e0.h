// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9929e0, Lock_9929e0, owner_9929e0, depth_9929e0, Link_9929e0, next_9929e0, List_9929e0, lock_9929e0, sentinel_9929e0, Acquire_9929e0: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lock_9929e0
{
    unsigned long owner_9929e0;
    long depth_9929e0;
};

struct Link_9929e0
{
    Link_9929e0* next_9929e0;
};

struct List_9929e0
{
    Lock_9929e0 lock_9929e0;
    Link_9929e0* sentinel_9929e0;
};

extern "C" void Acquire_9929e0(Lock_9929e0**, Lock_9929e0*);

bool Function9929e0(List_9929e0* list);
