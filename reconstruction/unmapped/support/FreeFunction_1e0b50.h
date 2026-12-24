// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1e0b50, Item1e0b50, prefix, kind, unknown, rank, Entry1e0b50, item, left, right: GUESS(low)
#pragma once

struct Item1e0b50 {
    unsigned char prefix[26];
    unsigned char kind;
    unsigned char unknown[386];
    signed char rank;
};

struct Entry1e0b50 {
    void* prefix;
    Item1e0b50* item;
};

signed char Function1e0b50(void*, const Entry1e0b50* left, const Entry1e0b50* right);
