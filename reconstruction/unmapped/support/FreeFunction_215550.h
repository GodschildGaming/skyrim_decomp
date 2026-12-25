// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function215550, Values_215550, Scale_215550, Entry_215550, prefix, counts, factor, scale, disabled, unknown, g_entries_215550, Weight_215550, ScaledCount_215550: GUESS(low)
#pragma once

struct Values_215550 {
    unsigned long long prefix;
    unsigned counts[16];
};
struct Scale_215550 {
    unsigned long long prefix;
    float factor;
};
struct Entry_215550 {
    const Scale_215550* scale;
    bool disabled;
    unsigned char unknown[31];
};
extern "C" Entry_215550 g_entries_215550[16];
extern "C" float Weight_215550(const Values_215550*, int);

float Function215550(const Values_215550* values);
