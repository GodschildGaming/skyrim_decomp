// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf20200, Node_f20200, operations, unknown, attached, reserved, children, capacity, count: GUESS(low)
#pragma once

struct Node_f20200
{
    void* (**operations)(Node_f20200*);
    unsigned char unknown[0x38];
    void* attached;
    unsigned char reserved[0xd0];
    Node_f20200** children;
    unsigned short capacity;
    unsigned short count;
};

bool Functionf20200(Node_f20200* node, bool recursive);
