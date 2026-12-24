// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function577600, Record577600, Block577600, Slot577600, Callback577600, Key577600, Destroy577600, dispose, release, strong, weak, Table577600, table, unused, destroy, storage, callback, first, second, object, block, reserved, slot, clear: GUESS(low)
#pragma once

#include <intrin.h>

struct Block577600 {
    virtual void dispose() = 0;
    virtual void release() = 0;
    long strong;
    long weak;
};

struct Callback577600;

struct Table577600 {
    void* unused[4];
    void (*destroy)(Callback577600*, bool);
};

struct Callback577600 {
    const Table577600* table;
};

struct Key577600 {
    unsigned long long storage[2];
};

struct Slot577600 {
    unsigned long long storage[7];
    Callback577600* callback;

    void clear() {
        if (callback) {
            callback->table->destroy(callback, static_cast<void*>(callback) != this);
            callback = nullptr;
        }
    }
};

struct Record577600 {
    Key577600 first;
    Key577600 second;
    void* object;
    Block577600* block;
    void* reserved;
    Slot577600 slot;
};

void Destroy577600(Key577600*);

void Function577600(Record577600* record);
