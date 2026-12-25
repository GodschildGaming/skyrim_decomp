// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f7640, Lock_5f7640, Queue_5f7640, Guard_5f7640, Buffer_5f7640, Result_5f7640, Enter_5f7640, Leave_5f7640, Process_5f7640, storage, head, tail, lock, pending, data, size, item, buffer: GUESS(low)
#pragma once

struct Lock_5f7640 {
    char storage[40];
};

extern "C" __declspec(dllimport) void Enter_5f7640(Lock_5f7640*);
extern "C" __declspec(dllimport) void Leave_5f7640(Lock_5f7640*);

struct Queue_5f7640 {
    void* head;
    void* tail;
    Lock_5f7640 lock;
    unsigned pending;
};

struct Guard_5f7640 {
    Lock_5f7640* lock;

    explicit Guard_5f7640(Lock_5f7640* value) : lock(value)
    {
        Enter_5f7640(lock);
    }

    ~Guard_5f7640()
    {
        if (lock)
            Leave_5f7640(lock);
    }
};

struct Buffer_5f7640 {
    void* data = nullptr;
    unsigned size = 0;
    ~Buffer_5f7640();
};

struct Result_5f7640 {
    void* item;
    Buffer_5f7640 buffer;
};

bool Process_5f7640(unsigned, void*, Queue_5f7640*, Result_5f7640*, void**);

bool Function5f7640(Queue_5f7640* queue, unsigned id, void* data);
