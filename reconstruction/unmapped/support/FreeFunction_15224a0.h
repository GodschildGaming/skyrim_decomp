// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15224a0, Object_15224a0, primary, unknown, secondary, tertiary, primaryTable_15224a0, secondaryTable_15224a0, tertiaryTable_15224a0, active_15224a0, release_15224a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object_15224a0 {
    const void* primary;
    std::uintptr_t unknown;
    const void* secondary;
    const void* tertiary;
};

extern "C" {
    extern const void* const primaryTable_15224a0[];
    extern const void* const secondaryTable_15224a0[];
    extern const void* const tertiaryTable_15224a0[];
    extern Object_15224a0* active_15224a0;
    void release_15224a0(Object_15224a0* object);
}

void Function15224a0(Object_15224a0* object);
