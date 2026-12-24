// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Probe60d660, state, unknown, resolve, notify60d660, Function60d660, source, value, probe, detail: GUESS(low)
#pragma once

struct Probe60d660 {
    unsigned state;
    char unknown[20];

    Probe60d660(void*, unsigned, unsigned, bool, void*);
    ~Probe60d660();
    unsigned resolve(void**);
};

void notify60d660(void*);

void Function60d660(void* source);  // compared: 0x60d660
