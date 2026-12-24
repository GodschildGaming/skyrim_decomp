// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1286b0, Node_1286b0, left, parent, right, color, sentinel, key: GUESS(low)
#pragma once

struct Node_1286b0 {
    Node_1286b0* left;
    Node_1286b0* parent;
    Node_1286b0* right;
    unsigned char color;
    bool sentinel;
    unsigned long long key;
};

Node_1286b0** Function1286b0(Node_1286b0* const* head, Node_1286b0** result, const unsigned long long* key);
