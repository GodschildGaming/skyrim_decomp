// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function56f480, Vector56f480, x, y, z, Input56f480, reserved, position, radius, direction, Request56f480, mode, lengthSquared, g_mode56f480, submit56f480: GUESS(low)
#pragma once

struct Vector56f480 {
    float x, y, z;
};

struct Input56f480 {
    unsigned char reserved[8];
    Vector56f480 position;
    float radius;
    Vector56f480 direction;
};

struct Request56f480 {
    unsigned mode;
    Vector56f480 position;
    Vector56f480 direction;
    float lengthSquared;
    float radius;
};

extern "C" {
    extern unsigned g_mode56f480;
    void submit56f480(const Request56f480*);
}

void Function56f480(const Input56f480* input);  // compared: 0x56f480
