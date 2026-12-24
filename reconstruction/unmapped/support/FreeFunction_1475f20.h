// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1475f20, Result_1475f20, present, unknown, length, data, Lookup_1475f20: GUESS(low)
#pragma once

struct Result_1475f20 {
    int present;
    int unknown;
    int length;
    const char* data;
};

extern "C" void Lookup_1475f20(void*, void*, Result_1475f20*, void*, void*);

extern "C" int Function1475f20(void* table, void* key, char* output, int capacity, void* context);  // compared: 0x1475f20
