// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function602620, DefaultOrigin_602620, Vector_602620, x, y, z, First_602620, unknown, Second_602620, Pair_602620, first, second, origin_602620, flags, start, end, pair: GUESS(low)
#pragma once

struct Vector_602620 {
    float x, y, z;
};

struct First_602620 {
    unsigned long long unknown[2];
    First_602620();
    ~First_602620();
};

struct Second_602620 {
    unsigned long long unknown;
    Second_602620();
};

struct Pair_602620 {
    First_602620 first;
    Second_602620 second;

    inline Pair_602620() : first(), second() {}
};

extern "C" const Vector_602620 origin_602620;

static inline const Vector_602620& DefaultOrigin_602620();

struct Function602620 {
    unsigned flags;
    Vector_602620 start;
    Vector_602620 end;
    Pair_602620 pair;

    Function602620();
};
