// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona6df30, Names_a6df30, unknown, items, unknown10, count, operator[], index, Owner_a6df30, names, Compare_a6df30: GUESS(low)
#pragma once

struct Names_a6df30 {
    void* unknown;
    const char** items;
    void* unknown10;
    unsigned count;

    inline const char* operator[](unsigned index) const { return items[index]; }
};

struct Owner_a6df30 {
    unsigned char unknown[0x48];
    Names_a6df30 names;
};

__declspec(dllimport) int Compare_a6df30(const char*, const char*);

bool Functiona6df30(Owner_a6df30* owner, Names_a6df30* names);
