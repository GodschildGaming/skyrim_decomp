// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9844f0, Record_9844f0, unknown, value, priority: GUESS(low)
#pragma once

struct Record_9844f0
{
    unsigned char unknown[0x18];
    float value;
    bool priority;
};

int Function9844f0(void*, const Record_9844f0* left, const Record_9844f0* right);
