// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14ad440, Buffer_14ad440, data, Assign_14ad440, Text_14ad440, value: GUESS(low)
#pragma once

#include <cstring>

struct Buffer_14ad440 {
    char* data;
    Buffer_14ad440(size_t size, unsigned alignment);
    ~Buffer_14ad440();
};

struct Text_14ad440 {
    const char* value;
};

void Assign_14ad440(Text_14ad440*, const char*);

bool Function14ad440(const Text_14ad440* input, Text_14ad440* output);
