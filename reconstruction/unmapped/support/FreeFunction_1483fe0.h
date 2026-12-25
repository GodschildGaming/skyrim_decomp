// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Handle_1483fe0, Callback_1483fe0, data, release, other, Slot_1483fe0, owner, callback, State_1483fe0, unknown, preferred, flags, active, gap, selected, reserved, slot, handle, Busy_1483fe0, Lookup_1483fe0, Dispatch_1483fe0, Function1483fe0, state: GUESS(low)
#pragma once

#include <atomic>

struct Handle_1483fe0;
struct Callback_1483fe0
{
    void* data;
    void (*release)(void*);

    Callback_1483fe0(Callback_1483fe0&& other)
        : data(other.data), release(other.release)
    {
        other.data = nullptr;
        other.release = nullptr;
    }

    ~Callback_1483fe0()
    {
        if (release)
            release(data);
    }
};

struct Slot_1483fe0
{
    void* owner;
    Callback_1483fe0 callback;
};

struct State_1483fe0
{
    void* unknown;
    std::atomic<void*> preferred;
    unsigned char flags;
    std::atomic<bool> active;
    char gap[0x26];
    void* selected;
    char reserved[0x20];
    Slot_1483fe0 slot;
    Handle_1483fe0* handle;
};

bool Busy_1483fe0(Handle_1483fe0** handle);
void* Lookup_1483fe0(Handle_1483fe0** handle);
void Dispatch_1483fe0(Slot_1483fe0* slot, Callback_1483fe0* callback);

void Function1483fe0(State_1483fe0* state);
