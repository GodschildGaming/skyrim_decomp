// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function151510, Flags151510, bits151510, Entry151510, flags151510, Collection151510, entries151510, count151510, Key151510, unknown00, unknown60: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Flags151510 {
    char unknown00[0x6b];
    unsigned char bits151510;
};

struct Entry151510 {
    char unknown00[0x10];
    Flags151510* flags151510;
};

struct Collection151510 {
    char unknown00[0x58];
    Entry151510** entries151510;
    char unknown60[8];
    unsigned count151510;
};

extern "C" void* Key151510(Entry151510*);

bool Function151510(Collection151510* collection, void* key);
