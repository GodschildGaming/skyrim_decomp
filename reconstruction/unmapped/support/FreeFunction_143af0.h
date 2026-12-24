// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function143af0, Element143af0, data, Buffer143af0, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>

struct Element143af0
{
    unsigned char data[8];
};

struct Buffer143af0
{
    Element143af0* first;
    Element143af0* last;
    Element143af0* limit;
};

std::size_t Function143af0(const Buffer143af0* buffer, std::size_t required);
