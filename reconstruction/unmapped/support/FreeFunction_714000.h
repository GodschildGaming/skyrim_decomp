// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function714000, Subject714000, prefix, flags, Package714000, slots, accepts, current714000, reset714000, finish714000: GUESS(low)
#pragma once

struct Subject714000 {
    char prefix[0xc8];
    unsigned flags;
};

struct Package714000 {
    void* slots[59];
    bool (*accepts)(void*, Subject714000*, unsigned, float, bool);
};

Package714000** current714000(void*);
void reset714000(void*, bool);
void finish714000(void*, bool);

bool Function714000(void* process, Subject714000* subject);
