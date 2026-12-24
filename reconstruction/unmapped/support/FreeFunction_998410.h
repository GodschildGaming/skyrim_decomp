// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function998410, resolve998410, Point998410, x, y, Owner998410, prefix, renderer, Node998410, owner, reserved, position, depth, offset, unknown, output, originX998410, originY998410, adjust998410, render998410: GUESS(low)
#pragma once

struct Point998410 {
    float x;
    float y;
};

struct Owner998410 {
    char prefix[0x50];
    void* renderer;
};

struct Node998410 {
    char prefix[0x10];
    Owner998410* owner;
    char reserved[8];
    Point998410 position;
    float depth;
    Point998410 offset;
    char unknown[0x2c];
    unsigned output;
};

extern "C" const float originX998410;
extern "C" const float originY998410;
extern "C" void adjust998410(Node998410*, Point998410*, const Point998410*);
extern "C" void render998410(void*, float, float, unsigned*);

extern "C" void Function998410(Node998410* node);
