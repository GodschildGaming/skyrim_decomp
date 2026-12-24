// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1164ca0, Entry1164ca0, unknown, count, evaluate1164ca0: GUESS(low)
#pragma once

#include <cstdint>

struct Entry1164ca0 {
    void* unknown;
    int count;
};

extern "C" void evaluate1164ca0(bool*, Entry1164ca0*, void*, void*, void*);

extern "C" bool* Function1164ca0(bool* result, int count, Entry1164ca0** entries, void* context, void* first, void* second);
