// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14e8160, Node14e8160, Branch14e8160, prefix, children, capacity, count, Methods14e8160, methods, reserved, branch, other, stop: GUESS(low)
#pragma once

struct Node14e8160;

struct Branch14e8160 {
    unsigned char prefix[280];
    Node14e8160** children;
    unsigned short capacity;
    unsigned short count;
};

struct Methods14e8160 {
    void* reserved[3];
    Branch14e8160* (*branch)(Node14e8160*);
    void* other[3];
    void* (*stop)(Node14e8160*);
};

struct Node14e8160 {
    Methods14e8160* methods;
};

void Function14e8160(Node14e8160* node, unsigned char mode);  // compared: 0x14e8160
