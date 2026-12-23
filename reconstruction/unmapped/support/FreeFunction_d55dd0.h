// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond55dd0, Limitd55dd0, Sourced55dd0, SourceMethodsd55dd0, Cursord55dd0, Methodsd55dd0, slots, limit, methods, prefix, value, unknown, disabled, position, seek, notify, source, gap, cached, Findd55dd0: GUESS(low)
#pragma once

struct Limitd55dd0 {
    char prefix[32];
    int value;
    int unknown;
    bool disabled;
};

struct Sourced55dd0;
struct SourceMethodsd55dd0 {
    void* slots[10];
    int (*limit)(Sourced55dd0*);
};

struct Sourced55dd0 {
    SourceMethodsd55dd0* methods;
};

struct Cursord55dd0;
struct Methodsd55dd0 {
    void* slots[79];
    int (*position)(Cursord55dd0*);
    void* unknown;
    void (*seek)(Cursord55dd0*, int);
    void (*notify)(Cursord55dd0*, int);
};

struct Cursord55dd0 {
    Methodsd55dd0* methods;
    char prefix[0x108];
    Sourced55dd0* source;
    char gap[0x1f8];
    Limitd55dd0* cached;
};

extern "C" Cursord55dd0* Findd55dd0(void*);

void Functiond55dd0(void* context);
