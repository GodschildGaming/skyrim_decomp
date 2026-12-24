// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154d0e0, g_primary154d0e0, g_secondary154d0e0, g_tertiary154d0e0, g_active154d0e0, ReleaseBase154d0e0, Object154d0e0, primary, unknown, secondary, tertiary: GUESS(low)
#pragma once

struct Object154d0e0
{
    const void* primary;
    void* unknown;
    const void* secondary;
    const void* tertiary;
};

extern "C" {
    extern const void* const g_primary154d0e0[];
    extern const void* const g_secondary154d0e0[];
    extern const void* const g_tertiary154d0e0[];
    extern Object154d0e0* g_active154d0e0;
    void ReleaseBase154d0e0(Object154d0e0* object);
}

void Function154d0e0(Object154d0e0* object);  // compared: 0x154d0e0
