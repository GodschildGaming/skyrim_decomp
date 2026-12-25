// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ea400, List_3ea400, State_3ea400, unknown00, count, slots, unknown80, first, second, extra, third, fourth, other, last: GUESS(low)
#pragma once

struct List_3ea400 {
    unsigned char unknown00[16];
    unsigned count;
};

struct State_3ea400 {
    int slots[4][8];
    unsigned char unknown80[16];
    List_3ea400* first;
    List_3ea400* second;
    void* extra;
    List_3ea400* third;
    List_3ea400* fourth;
    void* other;
    List_3ea400* last;
};

bool Function3ea400(const State_3ea400* state);  // compared: 0x3ea400
