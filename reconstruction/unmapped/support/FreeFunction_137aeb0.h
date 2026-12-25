// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function137aeb0, Job137aeb0, slot0_137aeb0, slot1_137aeb0, slot4_137aeb0, slot5_137aeb0, Queue137aeb0, QueueOps137aeb0, Entry137aeb0, methods, unused, start, advance, poll, result, started, job, unknown, consume, finish, begin, end, local, prepare137aeb0, limit137aeb0: GUESS(low)
#pragma once

#include <atomic>

struct Job137aeb0 {
    virtual void slot0_137aeb0() = 0;
    virtual void slot1_137aeb0() = 0;
    virtual void start() = 0;
    virtual void advance() = 0;
    virtual void slot4_137aeb0() = 0;
    virtual void slot5_137aeb0() = 0;
    virtual bool poll() = 0;
    std::atomic<void*> result;
    std::atomic<bool> started;
};

struct Entry137aeb0 {
    Job137aeb0* job;
    void* unknown;
};

struct Queue137aeb0;
struct QueueOps137aeb0 {
    void (*unused[5])();
    void (*consume)(Queue137aeb0*, void*);
    void (*unknown)();
    void (*finish)(Queue137aeb0*);
};

struct Queue137aeb0 {
    QueueOps137aeb0* methods;
    void* unused[3];
    Entry137aeb0* begin;
    Entry137aeb0* end;
    void* unknown[2];
    Entry137aeb0 local[];
};

extern "C" void prepare137aeb0(Queue137aeb0*);
extern "C" Entry137aeb0* limit137aeb0(Queue137aeb0*);

void Function137aeb0(Queue137aeb0* queue);
