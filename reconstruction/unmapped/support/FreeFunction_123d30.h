// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function123d30, Resource123d30, Factory123d30, Guard123d30, references, open, resource, slots, table, create, FactoryTable123d30: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource123d30 {
    virtual ~Resource123d30();
    virtual bool open(void*, unsigned) = 0;
    long references;
};

struct Factory123d30;
struct FactoryTable123d30 {
    void* slots[2];
    Resource123d30* (*create)(Factory123d30*, void*);
};

struct Factory123d30 {
    FactoryTable123d30* table;
};

struct Guard123d30 {
    Resource123d30* resource;

    inline ~Guard123d30()
    {
        if (resource) {
// Release the temporary reference atomically.
            if (_InterlockedExchangeAdd(&resource->references, -1) == 1)
                delete resource;
        }
    }
};

Resource123d30* Function123d30(Factory123d30* factory, void* input);
