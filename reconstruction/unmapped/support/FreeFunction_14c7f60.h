// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c7f60, Pair_14c7f60, Resource_14c7f60, Object_14c7f60, destroy_14c7f60, free_14c7f60, refs, dispose, resource, object: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

struct Resource_14c7f60 {
    long refs;
};

struct Object_14c7f60 {
    virtual void dispose(unsigned flags) = 0;
    long refs;
};

struct Pair_14c7f60 {
    Resource_14c7f60* resource;
    Object_14c7f60* object;
};

void destroy_14c7f60(Resource_14c7f60* resource);
void free_14c7f60(Resource_14c7f60* resource, std::size_t bytes);

Pair_14c7f60* Function14c7f60(Pair_14c7f60* target, const Pair_14c7f60* source);
