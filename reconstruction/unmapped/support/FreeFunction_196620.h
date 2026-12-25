// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function196620, Lock_196620, enter_196620, leave_196620, Guard_196620, lock, prefix, Source_196620, Request_196620, Queue_196620, key, value, data, mode, flag, accepted, items, resolve_196620, submit_196620: GUESS(low)
#pragma once

struct Lock_196620;
void enter_196620(Lock_196620*);
void leave_196620(Lock_196620*);

struct Guard_196620 {
    Lock_196620* lock;

    explicit Guard_196620(Lock_196620* value) : lock(value) { enter_196620(lock); }
    ~Guard_196620()
    {
        if (lock)
            leave_196620(lock);
    }
};

struct Lock_196620 {
    unsigned char data[8];
};

struct Source_196620 {
    unsigned char prefix[64];
    void* key;
};

struct Request_196620 {
    void* key;
    void* value;
    void* data;
    unsigned mode;
    bool flag;
    bool accepted;
};

struct Queue_196620 {
    unsigned char prefix[16];
    unsigned char items[0x88];
    Lock_196620 lock;
};

void resolve_196620(Source_196620*, void**);
void submit_196620(void*, Request_196620*);

bool Function196620(Queue_196620* queue, Source_196620* source, void* data, unsigned mode, bool flag);  // compared: 0x196620
