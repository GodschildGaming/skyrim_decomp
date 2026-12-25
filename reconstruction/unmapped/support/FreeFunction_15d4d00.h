// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15d4d00, g_entries_15d4d00, release_15d4d00: GUESS(low)
#pragma once

#include <vector>

extern "C" {
    extern std::vector<void*> g_entries_15d4d00;
    void release_15d4d00(void*);
}

void Function15d4d00(void** slot);
