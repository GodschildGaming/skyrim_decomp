// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function56f6c0, Vector56f6c0, x56f6c0, y56f6c0, z56f6c0, Input56f6c0, origin56f6c0, scale56f6c0, direction56f6c0, Packet56f6c0, tag56f6c0, lengthSquared56f6c0, Tag56f6c0, Submit56f6c0, unknown00: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Vector56f6c0 {
    float x56f6c0, y56f6c0, z56f6c0;
};

struct Input56f6c0 {
    char unknown00[8];
    Vector56f6c0 origin56f6c0;
    float scale56f6c0;
    Vector56f6c0 direction56f6c0;
};

struct Packet56f6c0 {
    unsigned tag56f6c0;
    Vector56f6c0 origin56f6c0;
    Vector56f6c0 direction56f6c0;
    float lengthSquared56f6c0;
    float scale56f6c0;
};

extern "C" unsigned Tag56f6c0;
extern "C" void Submit56f6c0(void*, Packet56f6c0*);

void Function56f6c0(void* context, const Input56f6c0* input);
