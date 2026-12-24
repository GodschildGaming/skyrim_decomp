// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona814e0, Valuea814e0, Resulta814e0, slot, tag, value, missing: GUESS(low)
#pragma once

struct Valuea814e0 {
    void*** slot;
    unsigned char tag;
};

struct Resulta814e0 {
    void* value;
    bool missing;
};

Resulta814e0* Functiona814e0(const Valuea814e0* input, Resulta814e0* result);
