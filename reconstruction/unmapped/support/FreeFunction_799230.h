// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function799230, Keys799230, unknown, lower, upper, GetKeys799230, ReadValue799230, source, key, value, margin799230, duration, start, end: GUESS(low)
#pragma once

struct Keys799230
{
    char unknown[0x5e0];
    void* lower;
    void* upper;
};

extern "C" Keys799230* GetKeys799230();
extern "C" bool ReadValue799230(void* source, void** key, float* value);
extern "C" const float margin799230;

void Function799230(void* source, float duration, float* start, float* end);
