// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function438850, Context438850, Scope438850, prefix, owner, index, state, primary438850, secondary438850, apply438850: GUESS(low)
#pragma once

struct Context438850 {
    char prefix[16];
    void* owner;
    unsigned index;
};

struct Scope438850 {
    void* state[3];
    Scope438850();
    ~Scope438850();
};

void* primary438850(void*, Scope438850*, unsigned);
void* secondary438850(void*, Scope438850*, unsigned);
void apply438850(void*, void*, float);

void Function438850(Context438850* context, void* value, float amount);
