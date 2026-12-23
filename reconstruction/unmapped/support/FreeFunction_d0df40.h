// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0df40, Sourced0df40, Resultd0df40, Sharedd0df40, convertd0df40, attachd0df40, kind, shared, extra, flags, active, unknown, refs: GUESS(low)
#pragma once

struct Sharedd0df40 {
    void* unknown[2];
    unsigned refs;
};

struct Sourced0df40 {
    unsigned char kind;
    Sharedd0df40* shared;
    void* extra;
    unsigned char flags;
};

struct Resultd0df40 {
    Sharedd0df40* shared;
    void* extra;
    bool active;
};

void convertd0df40(const Sourced0df40*, Resultd0df40*);
void attachd0df40(Resultd0df40*, void*, unsigned char);

Resultd0df40* Functiond0df40(const Sourced0df40* source, Resultd0df40* result);
