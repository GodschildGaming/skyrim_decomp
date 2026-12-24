// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15664c0, Object15664c0, primary, context, secondary, tertiary, g_primary15664c0, g_secondary15664c0, g_tertiary15664c0, g_instance15664c0, DestroyBase15664c0, object: GUESS(low)
#pragma once

struct Object15664c0 {
    const void* primary;
    void* context;
    const void* secondary;
    const void* tertiary;
};

extern "C" {
    extern const void* const g_primary15664c0[];
    extern const void* const g_secondary15664c0[];
    extern const void* const g_tertiary15664c0[];
    extern Object15664c0* g_instance15664c0;
    void DestroyBase15664c0(Object15664c0*);
}

void Function15664c0(Object15664c0* object);
