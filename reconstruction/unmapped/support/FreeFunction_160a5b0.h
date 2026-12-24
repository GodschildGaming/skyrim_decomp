// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function160a5b0, Value160a5b0, State160a5b0, weight, x, y, z, unknown, value, assign: GUESS(low)
#pragma once

struct Value160a5b0 {
    float weight;
    float x;
    float y;
    float z;

    void assign(float newWeight, float newX, float newY, float newZ)
    {
        weight = newWeight;
        x = newX;
        y = newY;
        z = newZ;
    }
};

struct State160a5b0 {
    unsigned char unknown[0x8C];
    Value160a5b0 value;
};

void Function160a5b0(State160a5b0* state, const Value160a5b0* source);
