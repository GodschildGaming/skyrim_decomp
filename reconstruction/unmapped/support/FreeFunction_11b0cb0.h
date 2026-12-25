// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node11b0cb0, unknown, children, Function11b0cb0, root, key: GUESS(low)
#pragma once

#include <cstdint>

struct Node11b0cb0 {
    char unknown[0x30];
    Node11b0cb0* children[2];
};

Node11b0cb0* Function11b0cb0(Node11b0cb0** root, std::uintptr_t key);  // compared: 0x11b0cb0
