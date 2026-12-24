// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function30a310, Payload30a310, fields, Node30a310, Clear30a310, data, next, head: GUESS(low)
#pragma once

struct Payload30a310 {
    unsigned fields[6];
};

struct Node30a310;
void Clear30a310(Node30a310*, unsigned, unsigned);

struct Node30a310 {
    Payload30a310* data;
    Node30a310* next;

    inline ~Node30a310()
    {
        Clear30a310(this, 0, 0);
    }
};

extern "C" void Function30a310(Node30a310* head);  // compared: 0x30a310
