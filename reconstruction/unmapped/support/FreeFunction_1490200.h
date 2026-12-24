// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1490200, Tree_1490200, tree, key, Node_1490200, keys, children, count, unknown, root: GUESS(low)
#pragma once

struct Node_1490200 {
    unsigned long long keys[6];
    Node_1490200* children[7];
    unsigned count;
};

struct Tree_1490200 {
    unsigned char unknown[16];
    Node_1490200* root;
};

bool Function1490200(const Tree_1490200* tree, const unsigned long long* key);
