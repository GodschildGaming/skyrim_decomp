// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function182950, Destination_182950, destination, source, key, Vector_182950, x, y, z, unknown, position, IsReady_182950, QueryVectors_182950, direction: GUESS(low)
#pragma once

struct Vector_182950 {
    float x, y, z;
};

struct Destination_182950 {
    char unknown[16];
    Vector_182950 position;
};

extern "C" bool IsReady_182950(void* source);
extern "C" bool QueryVectors_182950(void* source, void* key, Vector_182950* position, Vector_182950* direction);

void Function182950(Destination_182950* destination, void* source, void* key);
