// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f7250, Lock5f7250, storage5f7250, enter5f7250, leave5f7250, Guard5f7250, lock5f7250, Owner5f7250, unknown5f7250, count5f7250, Entry5f7250, value5f7250, Create5f7250: GUESS(low)
#pragma once

#include <cstdint>

struct Lock5f7250 {
    std::uint8_t storage5f7250[40];
};
extern "C" __declspec(dllimport) void enter5f7250(Lock5f7250*);
extern "C" __declspec(dllimport) void leave5f7250(Lock5f7250*);

struct Guard5f7250 {
    Lock5f7250* lock5f7250;
    explicit Guard5f7250(Lock5f7250* lock) : lock5f7250(lock)
    {
        enter5f7250(lock5f7250);
    }
    ~Guard5f7250()
    {
        if (lock5f7250)
            leave5f7250(lock5f7250);
    }
};
struct Owner5f7250 {
    std::uint8_t unknown5f7250[16];
    Lock5f7250 lock5f7250;
    unsigned count5f7250;
};
struct Entry5f7250 {
    std::uint8_t unknown5f7250[28];
    unsigned value5f7250;
};
Entry5f7250* Create5f7250(unsigned, void*, void*, Owner5f7250*);

void Function5f7250(Owner5f7250* owner, unsigned kind, void* first, void* second, unsigned value);
