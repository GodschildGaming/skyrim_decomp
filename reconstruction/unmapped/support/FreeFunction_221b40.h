// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function221b40, Node_221b40, Branch_221b40, Registry_221b40, Lookup_221b40, Remove_221b40, invalidIndex_221b40, slots, branch, children, count, unknown, capacity, Slots_221b40: GUESS(low)
#pragma once

struct Registry_221b40;
struct Branch_221b40;
struct Node_221b40 {
    struct Slots_221b40 {
        void* slots[3];
        Branch_221b40* (*branch)(Node_221b40*);
    }* slots;
};

struct Branch_221b40 {
    unsigned char unknown[0x118];
    Node_221b40** children;
    unsigned short capacity;
    unsigned short count;
};

extern const unsigned short invalidIndex_221b40;
unsigned short Lookup_221b40(Registry_221b40*, Node_221b40*);
void Remove_221b40(Registry_221b40*, unsigned short, unsigned);

void Function221b40(Registry_221b40* registry, Node_221b40* node);  // compared: 0x221b40
