// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9400d0, Item9400d0, Link9400d0, Record9400d0, name9400d0, compare9400d0, reserved, rank, item, link: GUESS(low)
#pragma once

#include <cstring>

struct Item9400d0 {
    unsigned char reserved[0x14];
    unsigned rank;
};

struct Link9400d0 {
    Item9400d0* item;
};

struct Record9400d0 {
    void* reserved;
    Link9400d0* link;
};

extern "C" const char* name9400d0(Record9400d0*);

int Function9400d0(const bool* ascending, Record9400d0* const* left, Record9400d0* const* right);
