// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2fc210, Storage2fc210, Array2fc210, heap, local, flags, storage, count: GUESS(low)
#pragma once

union Storage2fc210
{
    unsigned long long* heap;
    unsigned long long local[1];
};

struct Array2fc210
{
    int flags;
    Storage2fc210 storage;
    unsigned count;
};

unsigned long long** Function2fc210(Array2fc210* array, unsigned long long** result);
