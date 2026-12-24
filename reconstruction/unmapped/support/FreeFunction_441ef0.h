// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function441ef0, Vector441ef0, x, y, z, g_default441ef0, Record441ef0, handle, position, g_emptyHandle441ef0, record: GUESS(low)
#pragma once

struct Vector441ef0 {
    float x;
    float y;
    float z;
};

extern "C" Vector441ef0 g_default441ef0;

extern "C" unsigned int g_emptyHandle441ef0;

struct Record441ef0 {
    unsigned int handle;
    Vector441ef0 position;
};

void Function441ef0(Record441ef0* record);
