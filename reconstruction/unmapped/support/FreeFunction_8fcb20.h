// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8fcb20, Array8fcb20, Element8fcb20, capacity, external, local, count: GUESS(low)
#pragma once

using Element8fcb20 = unsigned long long;

struct Array8fcb20 {
    int capacity;
    union {
        Element8fcb20* external;
        Element8fcb20 local[13];
    };
    unsigned count;
};

Element8fcb20** Function8fcb20(Array8fcb20* array, Element8fcb20** result);  // compared: 0x8fcb20
