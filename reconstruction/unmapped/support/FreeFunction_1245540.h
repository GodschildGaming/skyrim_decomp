// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1245540, Array1245540, Element1245540, capacity, external, local, count: GUESS(low)
#pragma once

using Element1245540 = unsigned;

struct Array1245540 {
    int capacity;
    union {
        Element1245540* external;
        Element1245540 local[2];
    };
    unsigned count;
};

Element1245540** Function1245540(Array1245540* array, Element1245540** result);  // compared: 0x1245540
