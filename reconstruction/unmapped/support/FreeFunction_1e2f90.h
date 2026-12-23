// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1e2f90, Query1e2f90, Methods1e2f90, destroy, visit, methods, index, result, g_methods1e2f90, g_enabled1e2f90, g_items1e2f90: GUESS(low)
#pragma once

struct Query1e2f90;
struct Methods1e2f90 {
    void (*destroy)(Query1e2f90*);
    int (*visit)(Query1e2f90*, void*);
};

struct Query1e2f90 {
    const Methods1e2f90* methods;
    int index;
    void* result;

    inline ~Query1e2f90()
    {
        methods = nullptr;
    }
};

extern "C" const Methods1e2f90 g_methods1e2f90;
extern "C" bool g_enabled1e2f90;
extern "C" void* g_items1e2f90[138];

void* Function1e2f90(int index);
