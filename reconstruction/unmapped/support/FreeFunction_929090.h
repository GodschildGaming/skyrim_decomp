// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function929090, Storage929090, Array929090, heap, local, flags, storage, count: GUESS(low)
#pragma once

union Storage929090
{
    unsigned* heap;
    unsigned local[4];
};

struct Array929090
{
    int flags;
    Storage929090 storage;
    unsigned count;
};

unsigned** Function929090(Array929090* array, unsigned** result);
