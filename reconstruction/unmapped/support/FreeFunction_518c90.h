// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function518c90, Node518c90, Accepts518c90, children, flags, unknown, reserved, tail: GUESS(low)
#pragma once

struct Node518c90 {
    unsigned char unknown[0x30];
    Node518c90* children;
    unsigned char reserved[8];
    unsigned flags;
    unsigned char tail[12];
};

extern "C" bool Accepts518c90(Node518c90*, const void*);

Node518c90* Function518c90(Node518c90* node, const void* query, unsigned key);
