// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function666010, State666010, service666010, current666010, active666010, waiting666010, available666010, busy666010, ready666010, prefix, inactive, pending: GUESS(low)
#pragma once

struct State666010 {
    unsigned char prefix[0x211];
    bool inactive;
    void* pending;
};

extern "C" {
extern void* service666010;
extern State666010* current666010;
extern int active666010;
extern int waiting666010;
bool available666010(void*);
bool busy666010(State666010*);
bool ready666010(State666010*);
}

void Function666010();
