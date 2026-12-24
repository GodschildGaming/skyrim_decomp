// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ebfd0, Node5ebfd0, value, next, occupied: GUESS(low)
#pragma once

struct Node5ebfd0 {
    const void* value;
    const Node5ebfd0* next;

    bool occupied() const
    {
        return next || value;
    }
};

unsigned short Function5ebfd0(const Node5ebfd0* node, const void* value);
