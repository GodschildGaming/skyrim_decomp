// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf6800, Listenercf6800, Notifycf6800, unknown, flags: GUESS(low)
#pragma once

struct Listenercf6800 {
    virtual void Notifycf6800(void* context, unsigned mode) = 0;
    void* unknown;
    unsigned flags;
};

void Functioncf6800(Listenercf6800* listener, void* context);
