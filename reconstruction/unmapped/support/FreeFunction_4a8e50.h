// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a8e50, Entry_4a8e50, unknown00, kind, unknown0c, Group_4a8e50, count, unknown24, entries, unknown30, g_groups_4a8e50, group, index: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Entry_4a8e50 {
    unsigned char unknown00[8];
    unsigned kind;
    unsigned char unknown0c[4];
};

struct Group_4a8e50 {
    unsigned char unknown00[0x22];
    unsigned short count;
    unsigned char unknown24[4];
    Entry_4a8e50* entries;
    unsigned char unknown30[0x20];
};

extern "C" Group_4a8e50 g_groups_4a8e50[];

bool Function4a8e50(const unsigned short* group, unsigned index);
