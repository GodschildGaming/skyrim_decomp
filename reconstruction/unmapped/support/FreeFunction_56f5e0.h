// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function56f5e0, Vector56f5e0, x, y, z, Input56f5e0, unknown, position, scale, direction, Request56f5e0, tag, lengthSquared, g_tag56f5e0, Submit56f5e0: GUESS(low)
#pragma once

struct Vector56f5e0 {
    float x, y, z;
};

struct Input56f5e0 {
    unsigned char unknown[8];
    Vector56f5e0 position;
    float scale;
    Vector56f5e0 direction;
};

struct Request56f5e0 {
    unsigned tag;
    Vector56f5e0 position;
    Vector56f5e0 direction;
    float lengthSquared;
    float scale;
};

extern "C" const unsigned g_tag56f5e0;
extern "C" void Submit56f5e0(void*, const Request56f5e0*);

void Function56f5e0(void* context, const Input56f5e0* input);
