// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1484e40, Owner1484e40, prefix, state, disabled, Slot1484e40, owner, prepare1484e40, forward1484e40: GUESS(low)
#pragma once

#include <atomic>

struct Owner1484e40 {
    unsigned char prefix[0x1a0];
    unsigned char state[0x10b0];
    std::atomic<bool> disabled;
};
struct Slot1484e40 {
    Owner1484e40* owner;
};
void prepare1484e40(void*);
void forward1484e40(Owner1484e40*, void*, void*, unsigned short, void*, void*);

void* Function1484e40(Slot1484e40** handle, void* output, void* input, unsigned short kind, void* first, void* second);
