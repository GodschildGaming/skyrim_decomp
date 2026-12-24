// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1746c0, Vector_1746c0, x, y, z, Source_1746c0, prefix, lock, Entry_1746c0, value, Guard_1746c0, held, Enter_1746c0, Leave_1746c0, Find_1746c0, g_default_1746c0: GUESS(low)
#pragma once

struct Vector_1746c0 {
    float x, y, z;
};

struct Source_1746c0 {
    char prefix[24];
    unsigned lock;
};

struct Entry_1746c0 {
    char prefix[92];
    Vector_1746c0 value;
};

extern const Vector_1746c0 g_default_1746c0;
void Enter_1746c0(unsigned*);
void Leave_1746c0(unsigned*);
Entry_1746c0* Find_1746c0(Source_1746c0*, unsigned);

struct Guard_1746c0 {
    unsigned* held;

    explicit Guard_1746c0(unsigned* lock) : held(lock)
    {
        Enter_1746c0(held);
    }

    ~Guard_1746c0()
    {
        if (held)
            Leave_1746c0(held);
    }
};

void Function1746c0(Source_1746c0* source, Vector_1746c0* output);
