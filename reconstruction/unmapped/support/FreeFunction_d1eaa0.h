// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Object_d1eaa0, unknown, references, Slot_d1eaa0, key, owner, value, Storage_d1eaa0, size, last, slots, Allocator_d1eaa0, freeStorage, allocator_d1eaa0, Update_d1eaa0, Destroy_d1eaa0, Functiond1eaa0, storage: GUESS(low)
#pragma once

struct Object_d1eaa0 {
    char unknown[16];
    unsigned references;
};

struct Slot_d1eaa0 {
    long long key;
    Object_d1eaa0* owner;
    void* unknown;
    Object_d1eaa0* value;
};

struct Storage_d1eaa0 {
    unsigned long long size;
    unsigned long long last;
    Slot_d1eaa0 slots[];
};

struct Allocator_d1eaa0 {
    void* unknown[12];
    void (*freeStorage)(Allocator_d1eaa0**, Storage_d1eaa0*);
};

extern "C" Allocator_d1eaa0** allocator_d1eaa0;
extern "C" void Update_d1eaa0(Object_d1eaa0* value);
extern "C" void Destroy_d1eaa0(Object_d1eaa0* owner);

void Functiond1eaa0(Storage_d1eaa0** storage);
