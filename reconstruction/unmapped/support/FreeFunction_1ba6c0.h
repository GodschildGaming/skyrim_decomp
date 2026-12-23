// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1ba6c0, Node1ba6c0, prefix, flags, unknown, delegate, dispatch1ba6c0, dispatchDelegate1ba6c0: GUESS(low)
#pragma once

struct Node1ba6c0 {
    unsigned char prefix[64];
    unsigned char flags;
    unsigned char unknown[0xe7];
    void* delegate;
};
void dispatch1ba6c0(Node1ba6c0*, void*, float, void*, float, void*, void*);
void dispatchDelegate1ba6c0(void*, void*, float, void*, float, void*, void*);

void Function1ba6c0(void*, Node1ba6c0* node, void* input, float x, void* context, float y, void* target, void* extra);
