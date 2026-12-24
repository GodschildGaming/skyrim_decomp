// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function101a20, Entry_101a20, value, unknown, entries_101a20, settings_101a20: GUESS(low)
#pragma once

struct Entry_101a20 {
    float value;
    unsigned char unknown[20];
};

extern const Entry_101a20 entries_101a20[];
extern float settings_101a20[];

void Function101a20();
