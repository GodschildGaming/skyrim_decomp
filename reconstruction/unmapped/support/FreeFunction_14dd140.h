// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14dd140, Element_14dd140, storage, Buffer_14dd140, data, size, capacity: GUESS(low)
#pragma once

struct Element_14dd140 {
    unsigned long long storage[2];
    ~Element_14dd140();
};

struct Buffer_14dd140 {
    Element_14dd140* data;
    unsigned short size;
    unsigned short capacity;
};

void Function14dd140(Buffer_14dd140* destination, Buffer_14dd140* source);
