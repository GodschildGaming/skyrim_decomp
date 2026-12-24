// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function127100, Reference_127100, Destroy_127100, unknown08, state: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Reference_127100
{
    virtual void Destroy_127100(unsigned mode) = 0;
    std::uint64_t unknown08;
    long state;
};

void Function127100(Reference_127100* object);
