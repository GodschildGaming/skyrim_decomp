// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f7ea0, Shared5f7ea0, Owner5f7ea0, Guard5f7ea0, enter5f7ea0, leave5f7ea0, dispatch5f7ea0, lock, state: GUESS(low)
#pragma once

#include <memory>

using Shared5f7ea0 = std::shared_ptr<void>;

struct Owner5f7ea0
{
    void* state;
    void* lock;
};

extern "C" __declspec(dllimport) void enter5f7ea0(void**);
extern "C" __declspec(dllimport) void leave5f7ea0(void**);
void dispatch5f7ea0(Shared5f7ea0, Owner5f7ea0*);

struct Guard5f7ea0
{
    void** lock;

    explicit Guard5f7ea0(void** value) : lock(value)
    {
        enter5f7ea0(lock);
    }

    ~Guard5f7ea0()
    {
        if (lock) {
            leave5f7ea0(lock);
        }
    }
};

void Function5f7ea0(Owner5f7ea0* owner, Shared5f7ea0 value);
