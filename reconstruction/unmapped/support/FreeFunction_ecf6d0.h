// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionecf6d0, Itemecf6d0, Listecf6d0, items, reserved, count, g_listecf6d0, releaseecf6d0: GUESS(low)
#pragma once

struct Itemecf6d0 {
    virtual ~Itemecf6d0();
};

struct Listecf6d0 {
    Itemecf6d0** items;
    unsigned long long reserved;
    unsigned count;
};

extern "C" Listecf6d0 g_listecf6d0;
extern "C" void releaseecf6d0(Listecf6d0*);

void Functionecf6d0();
