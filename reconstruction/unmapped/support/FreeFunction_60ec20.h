// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function60ec20, Owner60ec20, Worker60ec20, Callback60ec20, Workers60ec20, WorkersList60ec20, Active60ec20, Reset60ec20, Wait60ec20, prefix, busy, handle, callback, entries, reserved, count: GUESS(low)
#pragma once

struct Owner60ec20 {
    unsigned char prefix[0x71];
    bool busy;
};

using Callback60ec20 = void (*)(void*);
struct Worker60ec20 {
    void* prefix;
    void* handle;
    Callback60ec20* callback;
};

struct Workers60ec20 {
    Worker60ec20** entries;
    void* reserved;
    unsigned count;
};

extern "C" {
    extern Workers60ec20 WorkersList60ec20;
    int Active60ec20(Worker60ec20*);
    void Reset60ec20(Worker60ec20*, unsigned, unsigned);
    extern unsigned (*Wait60ec20)(void*, unsigned, int);
}

void Function60ec20(Owner60ec20* owner, unsigned index);  // compared: 0x60ec20
