// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function131d30, Element131d30, data, Buffer131d30, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>

struct Element131d30
{
    unsigned char data[64];
};

struct Buffer131d30
{
    Element131d30* first;
    Element131d30* last;
    Element131d30* limit;
};

std::size_t Function131d30(const Buffer131d30* buffer, std::size_t required);
