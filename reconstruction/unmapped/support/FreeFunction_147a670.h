// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function147a670, State147a670, prefix147a670, lock147a670, first147a670, unknown147a670, second147a670, Enter147a670, Leave147a670, Check147a670, Guard147a670: GUESS(low)
#pragma once

struct State147a670 {
    char prefix147a670[0xe0];
    char lock147a670[0xc8];
    void* first147a670;
    void* unknown147a670;
    void* second147a670;
};

void Enter147a670(void*);
void Leave147a670(void*);
bool Check147a670(State147a670*);

struct Guard147a670 {
    void* lock147a670;

    explicit Guard147a670(void* lock) : lock147a670(lock)
    {
        if (lock147a670)
            Enter147a670(lock147a670);
    }

    ~Guard147a670()
    {
        if (lock147a670)
            Leave147a670(lock147a670);
    }
};

bool Function147a670(State147a670* state);
