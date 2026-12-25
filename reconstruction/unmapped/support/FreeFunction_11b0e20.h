// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b0e20, Node_11b0e20, children, prefix: GUESS(low)
#pragma once

#include <cstdint>

struct Node_11b0e20 {
    unsigned char prefix[48];
    Node_11b0e20* children[2];
};

Node_11b0e20* Function11b0e20(Node_11b0e20** root, std::uintptr_t address);
