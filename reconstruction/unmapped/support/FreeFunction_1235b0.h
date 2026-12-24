// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1235b0, State_1235b0, first, second, width, height, third, fourth, scaleX, scaleY, flags: GUESS(low)
#pragma once

struct State_1235b0 {
    void* first;
    void* second;
    int width;
    int height;
    void* third;
    void* fourth;
    float scaleX;
    float scaleY;
    unsigned flags;
};

State_1235b0* Function1235b0(State_1235b0* state);
