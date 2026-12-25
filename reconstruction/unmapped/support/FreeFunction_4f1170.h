// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4f1170, Bounds4f1170, State4f1170, initialize4f1170, table4f1170, unknown, offset, gap, low, high, dispatch, base, values, count, bounds, first, second, minimum, maximum: GUESS(low)
#pragma once

struct Bounds4f1170 {
    char unknown[0x8c];
    float offset;
    char gap[0xa0];
    float low;
    float high;
};

struct State4f1170 {
    const void* dispatch;
    char base[0x1a8];
    void* values[4];
    unsigned count;
    Bounds4f1170* bounds;
    void* first;
    void* second;
    float minimum;
    float maximum;
};

extern "C" void initialize4f1170(State4f1170*);
extern "C" const void* table4f1170[];

State4f1170* Function4f1170(State4f1170* state, Bounds4f1170* bounds, void* second, void* first);
