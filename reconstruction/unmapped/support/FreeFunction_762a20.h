// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function762a20, Ref_762a20, Reserved_762a20, Destroy_762a20, refs_762a20, Object_762a20, unknown_762a20, ref_762a20, Handle_762a20, object_762a20, manager_762a20, pending_762a20, active_762a20, Ready_762a20, Acquire_762a20, Prepare_762a20, Apply_762a20: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Ref_762a20 {
    virtual void Reserved_762a20();
    virtual void Destroy_762a20();
    long refs_762a20;
};

struct Object_762a20 {
    std::uint8_t unknown_762a20[0x20];
    Ref_762a20 ref_762a20;
};

struct Handle_762a20 {
    Object_762a20* object_762a20;

    ~Handle_762a20()
    {
        if (object_762a20) {
            auto& ref = object_762a20->ref_762a20;
// Release the packed reference count atomically.
            if ((_InterlockedDecrement(&ref.refs_762a20) & 0x3ff) == 0)
                ref.Destroy_762a20();
        }
    }
};

extern void* manager_762a20;
extern unsigned pending_762a20;
extern bool active_762a20;
bool Ready_762a20(void*);
bool Acquire_762a20(void*, Handle_762a20*);
void Prepare_762a20(void*);
void Apply_762a20(Object_762a20*, unsigned, bool);

void Function762a20();  // compared: 0x762a20
