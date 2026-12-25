// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionca1b20, Groupca1b20, Storageca1b20, storage, Allocatorca1b20, Tableca1b20, derivedca1b20, baseca1b20, rootca1b20, allocatorca1b20, Dropca1b20, Clearca1b20, table, unknown, handle, items, count, capacity, reserved0, reserved1, reserved2, reserved3, freeBuffer, ResetStorageca1b20: GUESS(low)
#pragma once

struct Tableca1b20;
struct Storageca1b20 {
    void** items;
    int count;
    int capacity;
};

struct Groupca1b20 {
    const Tableca1b20* table;
    unsigned char unknown[32];
    void* handle;
    Storageca1b20 storage;
};

struct Allocatorca1b20 {
    virtual void reserved0();
    virtual void reserved1();
    virtual void reserved2();
    virtual void reserved3();
    virtual void freeBuffer(void**, unsigned);
};

extern "C" {
    extern const Tableca1b20 derivedca1b20, baseca1b20, rootca1b20;
    extern Allocatorca1b20 allocatorca1b20;
    void Dropca1b20(void*);
    void Clearca1b20(void**);
}

void Functionca1b20(Groupca1b20* group);
