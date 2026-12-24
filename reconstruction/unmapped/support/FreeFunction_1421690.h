// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1421690, State1421690, Guard1421690, enter1421690, leave1421690, check1421690, prefix, lock, rest, pending, held: GUESS(low)
#pragma once

struct State1421690 {
    char prefix[0xe0];
    unsigned lock;
    char rest[0xdc];
    void* pending;
};

void enter1421690(unsigned*);
void leave1421690(unsigned*);
bool check1421690(State1421690*);

struct Guard1421690 {
    unsigned* held;

    inline Guard1421690(unsigned* lock) : held(lock)
    {
        if (held)
            enter1421690(held);
    }

    inline ~Guard1421690()
    {
        if (held)
            leave1421690(held);
    }
};

bool Function1421690(State1421690* state);
