// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function91c00, Node_91c00, left, parent, right, color, sentinel, payload, Allocate_91c00, g_root_91c00, RegisterExit_91c00, Cleanup_91c00: GUESS(low)
#pragma once

#include <cstddef>

struct Node_91c00 {
    Node_91c00* left;
    Node_91c00* parent;
    Node_91c00* right;
    unsigned char color;
    unsigned char sentinel;
    unsigned char payload[46];
};

Node_91c00* Allocate_91c00(std::size_t size);
extern Node_91c00* g_root_91c00;
int RegisterExit_91c00(void (*callback)());
void Cleanup_91c00();

int Function91c00();
