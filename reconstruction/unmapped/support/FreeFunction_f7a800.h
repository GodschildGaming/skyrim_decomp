// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf7a800, Resource_f7a800, State_f7a800, reserved, release, references, unknown, resource, gap, value, index: GUESS(low)
#pragma once

struct Resource_f7a800 {
    virtual void reserved() = 0;
    virtual void release() = 0;
    long references;
};

struct State_f7a800 {
    unsigned char unknown[0x20];
    Resource_f7a800* resource;
    unsigned char gap[8];
    float value;
    unsigned index;
};

void Functionf7a800(State_f7a800* state, float value);
