// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3f1190, Node_3f1190, unknown, next: GUESS(low)
#pragma once

struct Node_3f1190 {
    unsigned char unknown[64];
    Node_3f1190* next;
};

void Function3f1190(Node_3f1190*& head, Node_3f1190* position, Node_3f1190* node);
