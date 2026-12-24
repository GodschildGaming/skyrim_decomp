// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry12e0f20, value, owner, Queue12e0f20, first, next, limit, Lock12e0f20, storage, Slot12e0f20, lock, queue, Pair12e0f20, context, active, slots, acquire12e0f20, release12e0f20, grow12e0f20, position, entry, Function12e0f20, pair: GUESS(low)
#pragma once

struct Entry12e0f20 {
    void* value;
    void* owner;
};
struct Queue12e0f20 {
    Entry12e0f20* first;
    Entry12e0f20* next;
    Entry12e0f20* limit;
};
struct Lock12e0f20 {
    unsigned long long storage[5];
};
struct Slot12e0f20 {
    Lock12e0f20 lock;
    Queue12e0f20 queue;
};
struct Pair12e0f20 {
    void* context;
    int active;
    Slot12e0f20 slots[2];
};
extern "C" void acquire12e0f20(Lock12e0f20* lock);
extern "C" void release12e0f20(Lock12e0f20* lock);
extern "C" void grow12e0f20(Queue12e0f20* queue, Entry12e0f20* position, Entry12e0f20* entry);

void Function12e0f20(Pair12e0f20* pair, Entry12e0f20* entry);
