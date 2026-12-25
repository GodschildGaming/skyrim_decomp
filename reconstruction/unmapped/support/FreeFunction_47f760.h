// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function47f760, Timer47f760, prefix, day, start, duration, gap, status, clock47f760, day47f760, time47f760, limit47f760, step47f760: GUESS(low)
#pragma once

struct Timer47f760 {
    char prefix[0x8c];
    unsigned day;
    float start;
    float duration;
    char gap[8];
    int status;
};

extern "C" {
    extern void* clock47f760;
    extern const float limit47f760;
    extern const float step47f760;
    unsigned day47f760(void*);
    float time47f760(void*);
}

extern "C" bool Function47f760(const Timer47f760* timer, bool* sameDay);
