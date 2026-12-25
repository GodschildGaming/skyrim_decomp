// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f6940, State5f6940, first, second, lock, remaining, Owner5f6940, prefix, state, Scratch5f6940, data, count, Guard5f6940, enter5f6940, leave5f6940, ~Scratch5f6940, Request5f6940, result, scratch, dispatch5f6940: GUESS(low)
#pragma once

struct State5f6940 {
    void* first;
    void* second;
    char lock[40];
    unsigned remaining;
};

struct Owner5f6940 {
    void* prefix;
    State5f6940 state;
};

struct Scratch5f6940 {
    void* data = nullptr;
    unsigned count = 0;

    ~Scratch5f6940();
};

struct Request5f6940 {
    void* result;
    Scratch5f6940 scratch;
};

extern "C" __declspec(dllimport) void enter5f6940(void*);
extern "C" __declspec(dllimport) void leave5f6940(void*);

struct Guard5f6940 {
    void* lock;

    explicit Guard5f6940(void* address) : lock(address) { enter5f6940(lock); }
    ~Guard5f6940()
    {
        if (lock)
            leave5f6940(lock);
    }
};

bool dispatch5f6940(unsigned, void*, State5f6940*, Request5f6940*, void**);

bool Function5f6940(Owner5f6940* owner, unsigned key, void* input);
