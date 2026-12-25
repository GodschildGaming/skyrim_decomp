// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1e0de0, List_1e0de0, Entry_1e0de0, unknown, entries, count, value, minimum_1e0de0, baseType_1e0de0, targetType_1e0de0, cast_1e0de0, score_1e0de0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1e0de0 {
    void* unknown;
    void* value;
};

struct List_1e0de0 {
    void* unknown;
    Entry_1e0de0** entries;
    unsigned count;
};

extern "C" {
    extern const float minimum_1e0de0;
    extern char baseType_1e0de0;
    extern char targetType_1e0de0;
    void* cast_1e0de0(void*, int, void*, void*, int);
    float score_1e0de0(void*, void*);
}

void* Function1e0de0(List_1e0de0* list, void* context);
