// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Manager321e60, manager321e60, status321e60, initialize321e60, dispose321e60, Entry321e60, value, unknown, ~Entry321e60, Array321e60, data, storage, count, freeStorage321e60, Function321e60, array, discard: GUESS(low)
#pragma once

struct Manager321e60;
extern "C" Manager321e60 manager321e60;
extern "C" unsigned status321e60;
extern void initialize321e60(Manager321e60*, unsigned*);
extern void dispose321e60(Manager321e60*, void*, unsigned);

struct Entry321e60 {
    void* value;
    void* unknown;

    inline ~Entry321e60()
    {
        auto saved = value;
        if (status321e60 != 2)
            initialize321e60(&manager321e60, &status321e60);
        dispose321e60(&manager321e60, saved, 0);
    }
};

struct Array321e60 {
    Entry321e60* data;
    void* storage;
    unsigned count;
};

extern void freeStorage321e60(Array321e60*);

void Function321e60(Array321e60* array, bool discard);  // compared: 0x321e60
