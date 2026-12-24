// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125b1d0, Record125b1d0, kind, index, name, unknown, extra, empty125b1d0, compare125b1d0, release125b1d0: GUESS(low)
#pragma once

#include <cstring>

struct Record125b1d0 {
    int kind;
    int index;
    const char* name;
    void* unknown;
    const char* extra;
};

extern const char empty125b1d0[];
extern int (*compare125b1d0)(const char*, const char*);
void release125b1d0(const char**);

bool Function125b1d0(Record125b1d0* record);  // compared: 0x125b1d0
