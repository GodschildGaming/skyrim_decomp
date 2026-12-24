// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ec910, Field_12ec910, Pair_12ec910, List_12ec910, fields, entries, reserved, count, g_list_12ec910, Release_12ec910, Free_12ec910, Clear_12ec910: GUESS(low)
#pragma once

#include <cstddef>

struct Field_12ec910 {
    unsigned char storage[16];
};

struct Pair_12ec910 {
    Field_12ec910 fields[2];
};

struct List_12ec910 {
    Pair_12ec910** entries;
    unsigned long long reserved;
    unsigned count;
};

extern "C" {
    extern List_12ec910 g_list_12ec910;
    void Release_12ec910(Field_12ec910*);
    void Free_12ec910(Pair_12ec910*, std::size_t);
    void Clear_12ec910(List_12ec910*);
}

void Function12ec910();
